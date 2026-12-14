#include "gd_prefetch_xbox.h"
#include <xtl.h>
#include <stdlib.h>
#include <string.h>

/* Only the game thread publishes pages. Disk I/O writes into an unpublished slot. */
#define PAGE_BYTES (512u * 1024u)
#define PAGE_COUNT 4u

typedef struct { DWORD page, bytes; } ReadPage;
static ReadPage pages[PAGE_COUNT];
static BYTE *storage;
static HANDLE file_handle = INVALID_HANDLE_VALUE;
static HANDLE done_event;
static DWORD file_bytes, demand, reading;
static HANDLE worker, request_event;
static LONG stopping;
static DWORD requested_bytes, completed_bytes;

static DWORD WINAPI read_worker(void *) {
    for (;;) {
        if (WaitForSingleObject(request_event, INFINITE) != WAIT_OBJECT_0) return 1;
        if (InterlockedCompareExchange(&stopping, 0, 0)) return 0;
        const DWORD offset = reading * PAGE_BYTES;
        BYTE *target = storage + (reading % PAGE_COUNT) * PAGE_BYTES;
        DWORD actual = 0;
        if (SetFilePointer(file_handle, offset, NULL, FILE_BEGIN) == INVALID_SET_FILE_POINTER ||
            !ReadFile(file_handle, target, requested_bytes, &actual, NULL)) actual = 0;
        completed_bytes = actual;
        SetEvent(done_event);
    }
}
static bool pending, disabled;
GDPrefetchStats gd_io_stats;

void gd_prefetch_close(void) {
    if (worker) {
        InterlockedExchange(&stopping, 1);
        SetEvent(request_event);
        WaitForSingleObject(worker, INFINITE);
        CloseHandle(worker);
    }
    if (file_handle != INVALID_HANDLE_VALUE) CloseHandle(file_handle);
    if (request_event) CloseHandle(request_event);
    if (done_event) CloseHandle(done_event);
    worker = NULL; request_event = NULL; stopping = 0;
    free(storage);
    storage = NULL; done_event = NULL; file_handle = INVALID_HANDLE_VALUE;
    pending = false; disabled = false; demand = 0; file_bytes = 0;
    memset(pages, 0, sizeof(pages));
}

void gd_prefetch_open(const char *path) {
    gd_prefetch_close();
    memset(&gd_io_stats, 0, sizeof(gd_io_stats));
    file_handle = CreateFileA(path, GENERIC_READ, FILE_SHARE_READ, NULL, OPEN_EXISTING,
                              FILE_ATTRIBUTE_NORMAL, NULL);
    if (file_handle == INVALID_HANDLE_VALUE) return;
    DWORD high = 0;
    file_bytes = GetFileSize(file_handle, &high);
    if (!file_bytes || high || file_bytes == INVALID_FILE_SIZE) {
        gd_prefetch_close(); return;
    }
    done_event = CreateEvent(NULL, TRUE, FALSE, NULL);
    storage = (BYTE *)malloc(PAGE_COUNT * PAGE_BYTES);
    request_event = CreateEvent(NULL, FALSE, FALSE, NULL);
    if (done_event && request_event && storage) {
        worker = CreateThread(NULL, 32 * 1024u, read_worker, NULL, 0, NULL);
    }
    if (!worker) gd_prefetch_close();
}

static void publish(DWORD bytes) {
    ReadPage *p = &pages[reading % PAGE_COUNT];
    DWORD remaining = file_bytes - reading * PAGE_BYTES;
    DWORD expected = remaining < PAGE_BYTES ? remaining : PAGE_BYTES;
    if (bytes == expected) {
        p->page = reading; p->bytes = bytes;
        ++gd_io_stats.completed;
    } else {
        ++gd_io_stats.failed; disabled = true;
    }
    pending = false;
}

static void poll_read(void) {
    if (pending && WaitForSingleObject(done_event, 0) == WAIT_OBJECT_0)
        publish(completed_bytes);
}

void gd_prefetch_tick(void) {
    if (!storage || disabled) return;
    poll_read();
    if (pending || disabled) return;
    const DWORD last = (file_bytes - 1u) / PAGE_BYTES;
    for (DWORD delta = 0; delta < PAGE_COUNT && demand + delta <= last; ++delta) {
        DWORD page = demand + delta;
        DWORD slot = page % PAGE_COUNT;
        if (pages[slot].bytes && pages[slot].page == page) continue;
        DWORD offset = page * PAGE_BYTES;
        requested_bytes = file_bytes - offset;
        if (requested_bytes > PAGE_BYTES) requested_bytes = PAGE_BYTES;
        reading = page;
        pages[slot].bytes = 0;
        ResetEvent(done_event);
        pending = true;
        LARGE_INTEGER start, end;
        QueryPerformanceCounter(&start);
        SetEvent(request_event);
        QueryPerformanceCounter(&end);
        gd_io_stats.issue_ticks += (uint64_t)(end.QuadPart - start.QuadPart);
        ++gd_io_stats.launched;
        return;
    }
}

bool gd_prefetch_copy(uint64_t offset, uint8_t *dst, uint32_t count) {
    if (!count) return true;
    if (!storage || disabled || offset >= file_bytes || count > file_bytes - (DWORD)offset) {
        gd_io_stats.missed += count; return false;
    }
    DWORD first = (DWORD)offset / PAGE_BYTES;
    DWORD last = ((DWORD)offset + count - 1u) / PAGE_BYTES;
    demand = last;
    poll_read();
    if (last-first >= PAGE_COUNT) { gd_io_stats.missed += count; return false; }
    for (DWORD page = first; page <= last; ++page) {
        ReadPage *p = &pages[page % PAGE_COUNT];
        if (!p->bytes || p->page != page) { gd_io_stats.missed += count; return false; }
    }
    DWORD pos = (DWORD)offset, left = count;
    while (left) {
        DWORD page = pos / PAGE_BYTES, within = pos % PAGE_BYTES;
        DWORD n = PAGE_BYTES-within;
        if (n > left) n=left;
        memcpy(dst, storage + (page % PAGE_COUNT)*PAGE_BYTES + within, n);
        pos += n; dst += n; left -= n;
    }
    gd_io_stats.served += count;
    return true;
}
