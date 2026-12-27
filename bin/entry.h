#ifndef PL_ENTRY_H_6CF99BBF
#define PL_ENTRY_H_6CF99BBF

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "git-windows-2026-fd561980"
#define PL_VER "2.56.1"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
