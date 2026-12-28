#ifndef PL_ENTRY_H_C1216E4A
#define PL_ENTRY_H_C1216E4A

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "khoj-2026-76ef9095"
#define PL_VER "2.0.0"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
