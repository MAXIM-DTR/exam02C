/*
** lcm - retourne le PPCM (Plus Petit Commun Multiple) de a et b
** Si l'un des deux est 0, retourner 0
** Formule: LCM(x,y) = |x*y| / PGCD(x,y)
** Allowed: aucune
*/


unsigned int	lcm(unsigned int a, unsigned int b)
{
	unsigned int multiple;

	if (a == 0 || b == 0)
		return (0);
	multiple = a;
	while (multiple % b != 0)
		multiple = multiple + a;
	return (multiple);
}
