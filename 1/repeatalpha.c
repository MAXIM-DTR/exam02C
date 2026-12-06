/*
** repeatalpha - répète chaque lettre selon sa position dans l'alphabet
** 'a'/'A' → 1 fois, 'b'/'B' → 2 fois, ..., 'z'/'Z' → 26 fois
** Non-lettres affichés tels quels (1 fois). Suivi d'un \n.
** Si argc != 2: afficher \n
** Allowed: write
*/

#include <unistd.h>

int	main(int argc, char **argv)
{
	int i;
	int repeat;
	if (argc == 2)
	{
		i = 0;
		while(argv[1][i])
		{
			if (argv[1][i] >= 'A' && argv[1][i] <= 'Z')
				repeat = argv[1][i] - 'A';
			else if (argv[1][i] >= 'a' && argv[1][i] <= 'z')
				repeat = argv[1][i] - 'a';
			else
				repeat = 0;                                             
			while (repeat >= 0)
			{
				write(1, &argv[1][i], 1);
				repeat--;
			}
			i++;
		}
	}
	write (1, "\n", 1);
	return (0);
}
