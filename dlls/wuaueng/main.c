/*
 * Automatic Updates engine
 */

#include <stdarg.h>

#include "windef.h"
#include "winbase.h"
#include "wine/debug.h"

WINE_DEFAULT_DEBUG_CHANNEL(wuaueng);

/* Wine has no Automatic Updates service, so report that nothing is pending
   when XP's shutdown dialog asks whether updates wait to be installed. */
BOOL WINAPI WUCheckForUpdatesAtShutdown(DWORD flags)
{
    TRACE("(%#lx)\n", flags);
    return FALSE;
}
