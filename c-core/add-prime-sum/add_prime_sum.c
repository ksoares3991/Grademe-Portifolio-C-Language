#include <unistd.h>
#include <stdlib.h>

int	is_prime(unsigned int nb)
{
	unsigned int	divisor = 2;

	if (nb < 2)
		return (0);
	while (divisor < nb)
	{
		if (nb % divisor == 0)
			return (0);
		divisor++;
	}
	return (1);
}

void	putnbr(unsigned int nb)
{
	if (nb >= 10)
		putnbr(nb / 10);
	write(1, &"0123456789"[nb % 10], 1);
}

int	main(int ac, char **av)
{
	int				i = 0;
	unsigned int	number = 0;
	unsigned int	sum = 0;
	unsigned int	candidate = 2;

	if (ac == 2)
	{
		while (av[1][i])
		{
			if(!(av[1][i] >= '0' && av[1][i] <= '9'))
			{
				write(1, "0\n", 2);
				exit (0);
			}
			number = number * 10 + (av[1][i] - '0');
			i++;
		}
		while (candidate <= number)
		{
			if (is_prime(candidate) == 1)
				sum += candidate;
			candidate++;
		}
		putnbr(sum);		
	}
	else
	{
		write(1, "0\n", 2);
		exit (0);
	}
	write(1, "\n", 1);
	return (0);
}
