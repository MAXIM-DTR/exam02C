/*
** max - retourne le plus grand entier du tableau
** Retourne 0 si le tableau est vide
** Allowed: aucune
*/


int	max(int *tab, unsigned int len)
{
	int result;
	unsigned int i;

	if (len == 0)
		return (0);
	result = tab[0];
	i = 1;
	while (i < len)
	{
		if(result < tab[i])
			result = tab[i];
		i++;
	}
	return (result);
}
