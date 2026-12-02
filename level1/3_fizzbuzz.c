/*
** fizzbuzz - affiche les nombres de 1 à 100 avec les règles FizzBuzz
** multiple de 3: "fizz" | multiple de 5: "buzz" | multiple de 15: "fizzbuzz"
** sinon: le nombre. Un résultat par ligne.
** Allowed: write
*/

#include <unistd.h>

void putnbr(int c)
{
	char b;

	if (c > 9)
		putnbr(c / 10);
	b = (c % 10) + '0';
	write (1, &b, 1); 
}
int	main(void)
{
	int i;
	
	i = 1;
	while (i <= 100)
	{
		if (i % 3 == 0 && i % 5 == 0)
			write (1, "fizzbuzz", 8);
		else if (i % 5 == 0)
			write (1, "buzz", 4);
		else if (i % 3 == 0)
			write (1, "fizz", 4);
		else
			putnbr(i);
		write (1, "\n", 1);
		i++;
	}
	return (0);
}
