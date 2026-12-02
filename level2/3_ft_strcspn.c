/*
** ft_strcspn - reproduit strcspn
** Retourne le nb de chars de s avant le 1er char de reject
** Allowed: aucune
*/

#include <stddef.h>

size_t	ft_strcspn(const char *s, const char *reject)
{
	size_t j;
	size_t i;

	i = 0;
	while (s[i])
	{
		j = 0;
		while (reject[j])
		{
			if (s[i] == reject[j])
				return (i);
			j++;
		}
		i++;
	}
	return (i);
}
