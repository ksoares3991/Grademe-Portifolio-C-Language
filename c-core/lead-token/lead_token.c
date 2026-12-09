#include <unistd.h>

int	main(int ac, char **av)
{
	int	i = 0;
	
	if (ac == 2)
	{
		while(av[1][i] == ' ' || av[1][i] == '\t')
			i++;
		while(!(av[1][i] == ' ' || av[1][i] == '\t') && av[1][i] != '\0')
		{
			write(1, &av[1][i], 1);
			i++;
		}
	}
	else
		write(1, "wrong number of arguments", 25);
	write(1, "\n", 1);
	return (0);
}
