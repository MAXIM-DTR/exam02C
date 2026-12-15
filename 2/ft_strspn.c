/*
** ft_strspn - reproduit strspn
** Retourne le nb de chars de s qui sont dans accept
** Allowed: aucune
*/

#include <stddef.h>

size_t	ft_strspn(const char *s, const char *accept)
{
	size_t i;
	size_t j;
	i = 0;
	while (s[i])
	{
		j = 0;
		while (accept[j])
		{
			if (accept[j] == s[i])
				return (accept[j]);
			j++;
		}
		i++;
	}
	return(s[i]);
}
