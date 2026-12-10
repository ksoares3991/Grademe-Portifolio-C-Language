//#include <stdio.h>

unsigned int lcm(unsigned int a, unsigned int b)
{
	unsigned int	result;
	unsigned int	greater;
	unsigned int	lower;

	if (a == 0 || b == 0)
		return (0);
	if (a > b)
	{
		greater = a;
		lower = b;
	}
	else if (a < b)
	{
		greater = b;
		lower = a;
	}
	else
		return (a);
	result = greater;
	while(!(result % lower == 0))
		result += greater;

	return (result);
}

/*int	main(void)
{
	unsigned int	n1 = ;
	unsigned int	n2 = ;

	printf("lcm: %u\n", lcm(n1, n2));
	return (0);
}*/