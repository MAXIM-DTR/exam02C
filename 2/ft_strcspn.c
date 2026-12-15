/*
** ft_strcspn - reproduit strcspn
** Retourne le nb de chars de s avant le 1er char de reject
** Allowed: aucune
*/

#include <stddef.h>

size_t	ft_strcspn(const char *s, const char *reject)
{
	int i_s;
	int j_r;
	i_s = 0;
	while (s[i_s])
	{
		j_r = 0;
		while(reject[j_r])
		{
			if (s[i_s] == reject[j_r])
				return(i_s);
			j_r++;
		}
		i_s++;
	}
	return(i_s);
}
