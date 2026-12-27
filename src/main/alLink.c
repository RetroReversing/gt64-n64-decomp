#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* identical to alLink in Fox Sports Hoops 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLink in Fighter's Destiny (local match library) (matched), with its names changed by decompdecomp */
/* Same-name source lead: alLink in Shadowman; verified ROM source. Destination verification required. */
/* identical to alLink in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLink in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
struct N { struct N *next; struct N **prev; };
void alLink(struct N *arg0, struct N **arg1) { arg0->next = *arg1; arg0->prev = arg1; if (*arg1) (*arg1)->prev = (struct N **)arg0; *arg1 = arg0; }

