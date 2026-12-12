char	*gm_strcpy(char *dst, const char *src)
{
	char *dest = dst;

	while(*src)
		*dest++ = *src++;
	*dest = '\0';
	
	return (dst);
}
