/*
** ft_swap - échange les valeurs pointées par a et b
** Allowed: aucune
*/

void	ft_swap(int *a, int *b)
{
	int tmp;
	tmp = *a;
	*a = *b;
	*b = tmp;
}
