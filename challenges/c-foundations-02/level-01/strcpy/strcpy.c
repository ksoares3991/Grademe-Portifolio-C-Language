char	*gm_strcpy(char *dst, const char *src)
{
	int	i = 0;
	char	*dest = dst;

	while(src[i])
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dst);
}
