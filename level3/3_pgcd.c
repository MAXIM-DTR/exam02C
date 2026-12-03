/*
** pgcd - affiche le PGCD de deux entiers strictement positifs + \n
** Si argc != 3 : afficher \n
** Allowed: printf, atoi, malloc, free
*/

#include <stdio.h>
#include <stdlib.h>

int	main(int argc, char **argv)
{
	int divisor;
	int a;
	int b;
	if(argc == 3){
		a = atoi(argv[1])
		b = atoi(argv[2]);
		divisor = a;
		while (a % divisor != 0 || b % divisor != 0)
			divisor--;
		printf("%d", divisor);
	}
	printf("\n");
	return (0);
}
