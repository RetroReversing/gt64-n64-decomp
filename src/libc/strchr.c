#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to strchr in Super Smash Bros. (local match library) (matched), with its names changed by decompdecomp */
/* Returns a pointer to the first occurrence of character in str, or NULL if it is not found. */ char* strchr(const char* str, int character)
{
	const char ch = character;
	while (*str != ch)
	{
		if (*str == 0)
			return NULL;
		str++;
	}
	return (char*)str;
}

