#ifndef PINC_AGENT_MEM_H
#define PINC_AGENT_MEM_H

#include <stddef.h>

/* Allocation helpers shared by the pinc_agent modules.
 *
 * xmalloc/xrealloc abort on failure: this layer has no way to report "out of
 * memory" upward yet. A later phase replaces these with real error returns.
 * xstrdup copies a NUL-terminated string into a fresh allocation. */

void *xmalloc(size_t n);
void *xrealloc(void *p, size_t n);
char *xstrdup(const char *s);

#endif
