/*
** ft_strdup - reproduit strdup
** Alloue et retourne une copie de src
** Allowed: malloc
*/

#include <stdlib.h>


int ft_strlen(char *ptr)
{
	int i = 0;
	while (ptr[i])
		i++;
	return (i);
}
char	*ft_strdup(char *src)
{

	int i;
	char *dup;
	if (!src)
		return (0);
	dup = malloc(ft_strlen(src) + 1);
	i = 0;
	while (src[i])
	{
		dup[i] = src[i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}
