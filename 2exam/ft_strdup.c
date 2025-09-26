#include <stdlib.h>

int strlenn(char *s)
{
    int i = 0;
    while (s[i++]);
    return i;
}

char *ft_strdup(char *src)
{
    int i = 0;
    char *s;

    s = malloc(strlenn(src) + 1);
    if (!s)
        return NULL;
    while (src[i])
    {
        s[i] = src[i];
        i++;
    }
    s[i] = '\0';
    return (s);
}