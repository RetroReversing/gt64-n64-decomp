#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* identical to strchr in Super Smash Bros. (local match library) (matched), with its names changed by decompdecomp */
char* strchr(const char* s, int c)
{
	const char ch = c;
	while (*s != ch)
	{
		if (*s == 0)
			return NULL;
		s++;
	}
	return (char*)s;
}

