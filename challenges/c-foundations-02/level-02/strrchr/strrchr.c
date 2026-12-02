char	*gm_strrchr(const char *s, int c)
{
	int	i = 0;
	int	pos = -1;

	while (s[i])
	{
		if (s[i] == (char)c)
			pos = i;
		i++;
	}
	if (s[i] == (char)c)
		return ((char *)&s[i]);
	if (pos == -1)
		return (0);
	return ((char *)&s[pos]);
}
