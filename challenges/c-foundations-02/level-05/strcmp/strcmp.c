//#include <stdio.h>

int	gm_strcmp(const char *s1, const char *s2)
{
	int	i = 0;

	while(s1[i] || s2[i])
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;			
	}
	return (0);
}

/*int	main(void)
{
	const char	*s1 = "hello";
	const char	*s2 = "hello";
	const char	*s3 = "hella";
	int	returned;

	returned = gm_strcmp(s1, s2);
	printf("hello(s1) vs hello(s2): %i\n", returned);

	returned = gm_strcmp(s3, s1);
	printf("hella(s1) vs hello(s2): %i\n", returned);

	returned = gm_strcmp(s1, s3);
	printf("hello(s1) vs hella(s2): %i\n", returned);

	return (0);
}*/
