#include <unistd.h>
//#include <stdio.h>

int	main(int ac, char **av)
{
	int	nb_toprint = 0;
	int	printed = 0;
	int	i = 0;

	if (ac == 2)
	{
		while(av[1][i])
		{
			printed = 0;
			if (av[1][i] >= 'A' && av[1][i] <= 'Z')
				nb_toprint = av[1][i] - 'A';
			else if (av[1][i] >= 'a' && av[1][i] <= 'z')
				nb_toprint = av[1][i] - 'a';
			else
				nb_toprint = 1;
			//printf("arg: %c\n", av[1][i]);
			//printf("# of times to print: %i\n", nb_toprint);
			while(printed < nb_toprint)
			{
				write(1, &av[1][i], 1);
				printed++;
			}
			i++;
		}
	}
	else
		write(1, "wrong number of arguments", 25);
	write(1, "\n",1 );
	return (0);
}
