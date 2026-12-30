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
