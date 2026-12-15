/*
** ft_strrev - inverse une chaîne en place
** Modifie str directement, retourne str
** Allowed: aucune
*/

char	*ft_strrev(char *str)
{
    int start;
    int end;
    char tmp;

    end = 0;
    while(str[end])
        end++;
    end--;

    start = 0;
    while (start <= end)
    {
        tmp = str[end];
        str[end] = str[start];
        str[start] = tmp;
        start++;
        end--;
    }
    return (str);
}
