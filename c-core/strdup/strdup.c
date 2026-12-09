#include <stddef.h>
#include <stdlib.h>

char *gm_strdup(const char *src)
{
	int		size = 0;
	int 	i = 0;
	char	*new_str;

	while(src[size])
		size++;
	new_str = malloc(sizeof(char) * size + 1);
	if(!new_str)
	{
		new_str = NULL;
		return NULL;
	}
	while(src[i])
	{
		new_str[i] = src[i];
		i++;
	}
	new_str[i] = '\0';
	return (new_str);
}
