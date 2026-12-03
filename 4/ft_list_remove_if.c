/*
** ft_list_remove_if - supprime les noeuds où cmp(data, data_ref) == 0
** ATTENTION: pas de free_fct, on free seulement le noeud (pas le data)
** Modifie la liste via double pointeur
** Allowed: free
** Fichier requis: ft_list.h
*/

#include "ft_list.h"
#include <stdlib.h>

void	ft_list_remove_if(t_list **begin_list, void *data_ref,
		int (*cmp)(void *, void *))
{
	/* Votre code ici */
}
