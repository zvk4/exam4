#include <stdlib.h>

int sep(char c)
{
    return (c == ' ' || c == '\t' || c == '\n' || c == '\0');
}

int count(char *s)
{
    int i = 0, words = 0;
    while (s[i])
    {
        if (sep(s[i]) && i != 0)
            words++;
        i++;
    }
    return words;
}

char *mall(char *s, int *i)
{
    int j = 0;
    int start = *i;
    char *word;

    while (s[*i] && !sep(s[*i]))
        (*i)++;
    word = malloc(*i - start + 1);
    while(start < *i)
        word[j++] = s[start++];
    word[j] = '\0';
    return word;
}

char    **ft_split(char *str)
{
    int i = 0, j = 0;
    int words = count(str);
    char **res = malloc(sizeof(char *) * (words + 1));
    if (!res)
        return NULL;
    while (str[i])
    {
        while (sep(str[i]))
            i++;
        if (str[i] && !sep(str[i]))
            res[j++] = mall(str, &i);
    }
    res[j] = NULL;
    return res; 
}

#include <stdio.h>
int main()
{
    int i = 0;
    char **tab = ft_split("  hello   world\n42  ");
    while (tab[i])
    {
        printf("[%s]\n", tab[i]);
        free(tab[i]);
        i++;
    }
    free(tab);
}