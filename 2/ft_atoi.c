/*
** ft_atoi - convertit une chaîne en int (comme atoi)
** Gère les espaces/tabs en début, signe + ou -
** S'arrête au premier char non numérique
** Allowed: aucune
*/

int	ft_atoi(const char *str)
{
	int i;
	int sign;
	int result;

	sign = 1;
	result = 0;
	i = 0;
	while (str[i] == ' ' ||(str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
		{
			result = result * 10 + ( str[i] - '0');
			i++;
		}
	return (result * sign);
}
