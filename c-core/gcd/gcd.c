#include <stdlib.h>
#include <stdio.h>

int gcd(int greater, int lower)
{
	int gcd;

	if (greater % lower == 0)
		return (lower);
	while (greater % lower != 0)
	{
		gcd = greater % lower;
		greater = lower;
		lower = gcd;
	}
	return (gcd);
}

int	main(int ac, char **av)
{
	int	n1;
	int n2;
	int	lower;
	int greater;
	int result;

	if (ac == 3)
	{
		n1 = atoi(av[1]);
		n2 = atoi(av[2]);
		if (n1 > n2)
		{
			greater = n1;
			lower = n2;
			printf("%i\n", gcd(greater, lower));
		}
		else if (n1 < n2)
		{
			greater = n2;
			lower = n1;
			printf("%i\n", gcd(greater, lower));
		}
		else
		{
			result = n1;
			printf("%i\n", result);
		}
	}
	else
		printf("wrong number of arguments\n");
	return (0);
}
