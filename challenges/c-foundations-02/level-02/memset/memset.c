#include <stddef.h>

void	*gm_memset(void *s, int c, size_t n)
{
	unsigned char	*p = s;
	size_t	i = 0;
	unsigned char	converted_char = (unsigned char)c;

	while(p && i < n)
	{
		*p = converted_char;
		p++;
		i++;
	}
	return (s);
}
