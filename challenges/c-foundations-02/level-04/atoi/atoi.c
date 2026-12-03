int	is_valid_digit(char c)
{
	if (c >= '0' && c <= '9')
		return (1);
	else
		return (0);
}

int	gm_atoi(const char *str)
{
	int	number = 0;
	int	i = 0;
	int	sign = 1;

	//skipping escape sequences and DEL
	while (str[i] != '\0' && (str[i] <= 32 || str[i] == 127))
		i++;

	//checking if sign present and treating it
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}

	//checking if valid digit & converting it
	while (is_valid_digit(str[i]))
	{
		number = number * 10 + (str[i] - '0');
		i++;
	}
	number = number * sign;
	return(number);
}
