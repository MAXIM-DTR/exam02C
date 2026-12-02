/*
** ft_strrev - inverse une chaîne en place
** Modifie str directement, retourne str
** Allowed: aucune
*/


char	*ft_strrev(char *str)
{
	int start;
	int end;
	int temp;

	end = 0;
	while (str[end])
		end++;
	end--;

	start = 0;
	while (start < end)
	{
		temp = str[start];
		str[start] = str[end];
		str[end] = temp;
		end--;
		start++;
	}
	return (str);
}
