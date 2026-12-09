unsigned int lcm(unsigned int a, unsigned int b)
{
	int	candidate;
	int	greater;
	int	lower;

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
	candidate = greater;
	while(!(candidate % lower == 0))
		candidate += greater;
	return (candidate);
}
