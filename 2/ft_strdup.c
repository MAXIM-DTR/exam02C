/*
** ft_strdup - reproduit strdup
** Alloue et retourne une copie de src
** Allowed: malloc
*/

#include <stdlib.h>

int ft_strlen(char *src)
{
	int i;
	i = 0;
	while(str[i])
		i++;
	return (i);
}
char	*ft_strdup(char *src)
{
	int i;
	char *dup;
	i = 0;
	dup = malloc(ft_strlen(src));
	while (src[i])
	{
		dup[i] = src[i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}
