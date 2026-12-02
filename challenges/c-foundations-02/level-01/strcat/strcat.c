char	*gm_strcat(char *dst, const char *src)
{
	char	*d = dst;

	while(*d)
		d++;
	while(*src)
	{
		*d = *src;
		d++;
		src++;
	}
	*d = '\0';
	return (dst);
}
