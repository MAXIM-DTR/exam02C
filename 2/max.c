/*
** max - retourne le plus grand entier du tableau
** Retourne 0 si le tableau est vide (len == 0)
** Allowed: aucune
*/

int	max(int *tab, unsigned int len)
{
	int result;
	unsigned int i;
	if (len == 0)
		return (0);
	i = 1;
	result = tab[0];
	while (i < len)
	{
		if (tab[i] > result)
			result = tab[i];
		i++;
	}
	return (result);
}
