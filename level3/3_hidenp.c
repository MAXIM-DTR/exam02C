/*
** hidenp - vérifie si s1 est 'caché' dans s2 (chars de s1 dans l'ordre dans s2)
** Affiche 1 si oui, 0 si non, \n si argc != 3
** La chaîne vide est cachée dans n'importe quelle chaîne
** Allowed: write
*/

#include <unistd.h>

int	main(int argc, char **argv)
{
	int i;
	int j;

	if (argc == 3)
	{
		i = 0;
		j = 0;
		while (argv[1][i] && argv[2][j])
		{
				if (argv[1][i] == argv[2][j])
					i++;
				j++;
		}
		if (argv[1][i] == '\0')
			write(1, "1", 1);
		else
			write (1, "0", 1);
	}
	write (1, "\n", 1);
	return (0);
}
