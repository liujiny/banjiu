#ifndef BANJIU_INPUT_XBOX_H
#define BANJIU_INPUT_XBOX_H

#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

void input_xbox_init(void);
void input_xbox_shutdown(void);

/* Poll controllers, update Maple pads, handle TATE toggle. Returns true if IGR combo pressed. */
bool input_xbox_poll(void);

#ifdef __cplusplus
}
#endif

#endif /* BANJIU_INPUT_XBOX_H */
