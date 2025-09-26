#include <stdlib.h>
#include <unistd.h>

int space(int c)
{
    return (c == ' ' || c == '\t');
}

int main(int ac, char **a)
{
    char *s;
    int i = 0, len = 0, l = 0, j = 0;

    while (space(a[1][i]))
        i++;
    l = i;
    while (!space(a[1][i++]))
        len++;
    s = malloc(len + 1);
    if (!s)
        return 0;
    while (len > 0)
    {
        s[j] = a[1][l];
        l++;
        j++;
        len--;
    }
    s[j] = '\0';
    while (a[1][i])
    {
        if (space(a[1][i]))
        {
            while (space(a[1][i]))
                i++;
            write(1, " ", 1);
        }
        else 
            write(1, &a[1][i++], 1);
    }
    write(1, " ", 1);
    i = 0;
    while(s[i])
        write(1, &s[i++], 1);
    free(s);
}