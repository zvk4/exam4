#include <stdlib.h>

char	*ft_itoa(int nbr)
{
    long n = nbr;
    int l = (n <= 0);
    char *str;
    long tmp = n;
    
    while (tmp)
    {
        l++;
        tmp /= 10;
    }
    str = malloc(l + 1);
    if (!str)
        return NULL;
    str[l] = '\0';
    if (n == 0)
        str[0] = '0';
    if (n < 0)
    {
        str[0] = '-';
        n = -n;
    }
    while (n > 0)
    {
        str[--l] = n % 10 + '0';
        n /= 10;
    }
    return str;
}