/*
** ft_list_foreach - applique f sur chaque data de la liste
** (*f)(list->data) pour chaque noeud
** Allowed: aucune
** Fichier requis: ft_list.h (struct t_list avec next et void *data)
*/

#include "ft_list.h"

void	ft_list_foreach(t_list *begin_list, void (*f)(void *))
{
	while (begin_list != 0)
	{
		(*f)(begin_list->data);
		begin_list = begin_list->next;
	}
}
