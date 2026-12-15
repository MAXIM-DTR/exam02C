/*
** sort_int_tab - trie un tableau d'ints en ordre croissant (en place)
** Tri à bulles modifié: remet i=0 après chaque échange
** Doublons conservés
** Allowed: aucune
*/

void	sort_int_tab(int *tab, unsigned int size)
{
	unsigned	i;
	int	tmp;
	i = 0
	while (i + 1 < size)
	{
		if (tab[i + 1] > tab[i])
		{
			tmp = tab[i];
			tab[i] = tab[i + 1];
			tab[i + 1] = tmp;
			i = 0;
		}
		else
			i++;
	}
}
