/*
** alpha_mirror - remplace chaque lettre par son opposé alphabétique
** 'a'→'z', 'Z'→'A', 'd'→'w', 'M'→'N' (casse inchangée)
** Si argc != 2 : afficher seulement \n
** Allowed: write
*/

#include <unistd.h>

int	main(int argc, char **argv)
{
	int i;
	if (argc == 2)
	{
		i = 0;
		while (argv[1][i])
		{
			if (argv[1][i] >= 'a' && argv[1][i] <= 'z')
			{
				argv[1][i] = - argv[1][i] + 'a' + 'z';
				write (1, &argv[1][i], 1);
			}
			else if (argv[1][i] >= 'A' && argv[1][i] <= 'Z')
			{
				argv[1][i] =  - argv[1][i] + 'A' + 'Z';
				write (1, &argv[1][i], 1);
			}
			else 
				write (1, &argv[1][i], 1);
			i++;
		}
	}
	write(1, "\n", 1);
	return (0);
}
