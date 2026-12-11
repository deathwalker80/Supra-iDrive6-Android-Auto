/* pthread_condattr_* of QNX 6.5 libc, missing from the SDK's pthread.h. */
#ifndef NBT_COMPAT_PTHREAD_H
#define NBT_COMPAT_PTHREAD_H
#include <pthread.h>
#include <time.h>
#ifdef __cplusplus
extern "C" {
#endif
int pthread_condattr_init(pthread_condattr_t *);
int pthread_condattr_destroy(pthread_condattr_t *);
int pthread_condattr_setclock(pthread_condattr_t *, clockid_t);
#ifdef __cplusplus
}
#endif
#endif
