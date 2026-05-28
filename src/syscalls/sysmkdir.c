#include <reent.h>
#include <sys/stat.h>

#ifndef _REENT_ONLY

int mkdir(const char *path, mode_t mode)
{
  return _mkdir_r(_REENT, path, mode);
}

#endif