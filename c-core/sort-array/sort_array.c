//#include <stdio.h>

void sort_array(int *tab, unsigned int size)
{
	unsigned int	i = 0;
	unsigned int	j = 0;
	unsigned int	lower;
	int				temp;

	while(i < size)
	{
		lower = i;
		j = i + 1;
		while(j < size)
		{
			if (tab[j] < tab[lower])
				lower = j;
			j++;
		}
		temp = tab[i];
		tab[i] = tab[lower];
		tab[lower] = temp;
		i++;
	}
}

/*int	main(void)
{
	int	tab[4] = {5, 2, 9, 1};
	int	i = 0;

	sort_array(tab, 4);
	while(i < 4)
	{
		printf("%d\n",tab[i]);
		i++;
	}
	return (0);
}*/