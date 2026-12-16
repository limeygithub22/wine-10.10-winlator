/* Wine extension for an external Windows shell (inspired by win4wine).

   Opt-in: the changes guarded by these macros only take effect when the
   WIN4WINE_EXTERNAL_SHELL environment variable is present in the process.
   The session (and prefix helper tools) set this variable. With it absent,
   Wine behaves exactly as upstream, so ordinary Windows apps are unaffected.

   Shell kind is selected by WIN4WINE_SHELL: xp (default), win7, win2k, reactos. */

#ifndef __WINE_WIN4WINE_H
#define __WINE_WIN4WINE_H

#include <stdlib.h>
#include <string.h>

static inline int win4wine_external_shell(void)
{
    return getenv("WIN4WINE_EXTERNAL_SHELL") != NULL;
}

static inline const char *win4wine_shell(void)
{
    const char *s = getenv("WIN4WINE_SHELL");
    return s ? s : "xp";
}

static inline int win4wine_shell_is(const char *name)
{
    const char *s = win4wine_shell();
    return s && name && strcmp(s, name) == 0;
}

#endif /* __WINE_WIN4WINE_H */
