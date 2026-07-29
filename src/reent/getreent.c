/* default reentrant pointer when multithread enabled */

#ifdef GETREENT_PROVIDED

int _dummy_getreent;

#else

#include <_ansi.h>
#include <reent.h>

#ifdef __getreent
#undef __getreent
#endif

#ifdef __NAVY__
/*
 * libos owns the activation policy and per-thread record table.  Keeping that
 * policy outside newlib lets existing single-threaded Navy binaries continue
 * to use _impure_ptr without making MT-only syscalls.
 */
extern struct _reent *__nanos_getreent (void);
#endif

struct _reent *
__getreent (void)
{
#ifdef __NAVY__
  return __nanos_getreent ();
#else
  return _impure_ptr;
#endif
}

#endif
