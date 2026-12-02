#include <unistd.h>

int	main(void)
{
	char	c  = 'a'; 
	int	status = 0;
	int	i;

	while(c >= 'a' && c <= 'z')
	{
		if (status == 0)
		{
			i = 0;
			while(i < 2)
			{
				write(1, &c, 1);
				i++;
			}
			status = 1;
		}
		else
		{
			i = 0;
			c -= 32;
			while(i < 2)
			{
				write(1, &c, 1);
				i++;
			}
			c += 32;
			status = 0;
		}
		c++;
	}
	write(1, "\n", 1);
	return (0);
}
