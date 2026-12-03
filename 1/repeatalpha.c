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
		repeat = 0;
		while (argv[1][i])
		{
			if (argv[1][i] >= 'a' && argv[1][i] <= 'z')
				repeat = argv[1][i] - 'a' + 1;
			else if (argv[1][i] >= 'A' && argv[1][i] <= 'Z')
				repeat = argv[1][i] - 'A' + 1;
			else 
				repeat = 1;
			while (0 < repeat)
			{
				write(1, &argv[1][i], 1);
				repeat--;
			}
			i++;
		}
	}
	return (0);
}
