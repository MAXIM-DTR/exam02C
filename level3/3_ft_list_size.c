/*
** ft_list_size - retourne le nombre d'éléments de la liste
** Allowed: aucune
** Fichier requis: ft_list.h avec struct t_list (next, data)
*/

#include "ft_list.h"

int	ft_list_size(t_list *begin_list)
{
	int size;
	size = 0;
	while (begin_list != 0)
	{
		size++;
		begin_list = begin_list->next;
	}
	return (size);
}
