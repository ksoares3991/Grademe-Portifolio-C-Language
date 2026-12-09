#include <unistd.h>

int	main(int ac, char **av)
{
	int	i = 0;
	int last_position;
	int	ac2_size = 0;
	int	ac3_size = 0;

	while(av[2][ac2_size])
		ac2_size++;
	while(av[3][ac3_size])
		ac3_size++;
	if (ac == 4 && ac2_size == 1 && ac3_size == 1)
	{
		while(av[1][i])
		{
			if (av[1][i] == av[2][0])
				last_position = i;
			i++;
		}
		i = 0;
		while(av[1][i])
		{
			if (i == last_position)
				av[1][i] = av[3][0];
			write(1, &av[1][i], 1);
			i++;
		}
	}
	else
	{
		if (ac != 4)
			write(1, "wrong number of arguments", 25);
	}
	write(1, "\n", 1);
	return (0);
}
