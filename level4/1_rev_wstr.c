/*
** rev_wstr - affiche les mots d'une chaîne en ordre inverse
** Ex: "Hello World" → "World Hello"
** Si argc != 2 : afficher \n
** Allowed: write, malloc, free
*/

#include <unistd.h>

int	main(int argc, char **argv)
{
	int j; // afficher le mot
	int i; // parcourir la chaine
	int end; // position du last char mot

	if (argc == 2)
	{
		i = 0;
		while (argv[1][0]) // fin de chaine 
			i++;
		i--; // /0  --->  dernier char 
		while (i >= 0)
		{
			while (argv[1][i] == ' ' || argv[1][i] == '\t')
				i--;
			end = i;
			while (i >= 0 &&)
		}
	}
}
