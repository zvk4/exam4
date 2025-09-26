char *ft_strrev(char *str)
{
    int i = 0, len = 0;
    char tmp;

    while (str[len++]);
    len--;
    while (len/2 > i)
    {
        tmp = str[i];
        str[i] = str[len - 1];
        str[len - 1] = tmp;
        i++;
        len--;
        
    }
    return str;
}
#include <stdio.h>
int main()
{
    char s[]= "merhab";
    printf("%s", ft_strrev(s));
}