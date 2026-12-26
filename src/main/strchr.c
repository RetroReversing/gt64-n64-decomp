#include "common.h"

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
