/*
** fprime - affiche la décomposition en facteurs premiers
** Ex: 225225 → 3*3*5*5*7*11*13 | 1 → 1
** Si argc != 2 : afficher \n
** Allowed: printf, atoi
*/

#include <stdio.h>
#include <stdlib.h>

int	main(int argc, char **argv)
{
	int nbr;
	int divisor 

	if(argc == 2)
	{
		nbr = atoi(argv[1]);
		if (nbr == 1)
			print("1");
		divisor = 2;
		while (nbr > 1)
		{
			if (nbr % divisor == 0)
			{
				printf("%d", divisor);
				nbr = nbr / divisor;
				if (nbr > 1)
					printf("*");
			}
			else 
				divisor++;
		}
	}
	
	return (0);
}
