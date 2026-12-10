void sort_array(int *tab, unsigned int size)
{
	unsigned int	i = 0;
	unsigned int 	j = 0;
	int	lower;
	
	if (size == 1)
		return ;
	while(i < size)
	{
		lower = tab[i];
		j = 0 + i;
		while(j < size)
		{
			if (lower > tab[j])
			{
				lower = tab[j];
				tab[j] = tab[i];
				tab[i] = lower;
			}
			j++;
		}
		i++;
	}
}
