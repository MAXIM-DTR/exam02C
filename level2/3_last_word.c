/*
** last_word - affiche le dernier mot de la chaîne + \n
** Un mot = délimité par espaces/tabs ou début/fin de chaîne
** Si argc != 2 ou pas de mot : afficher \n
** Allowed: write
*/

#include <unistd.h>

int	main(int argc, char **argv)
{
	int i;
	int end;
	
	if (argc == 2)
	{
		i = 0;
		while (argv[1][i])
			i++;
		i--;
		while (i >= 0 && (argv[1][i] == ' ' || argv[1][i] == '\t'))
			i--;
		end = i;
		while (i >= 0 && (argv[1][i] != ' ' && argv[1][i] != '\t'))
			i--;
		i++;
		while (i <= end)
		{
			write (1, &argv[1][i], 1);
			i++;
		}
	}
	write (1, "\n", 1);
	return (0);
}
