#include <unistd.h>

char *strchr(char *s, int c)
{
    while(*s)
    {
        if (*s == c)
            return ((char *)s);
        s++;
    }
    return 0;
}

int already(const char *s, char c, int len)
{
    int i = 0;
    while (i < len)
    {
        if (s[i] == c)
            return 1;
        i++;
    }
    return 0;
}

int main(int ac, char **av)
{
    int i = 0;

    if (ac == 3)
    {
        while (av[1][i])
        {
            if (!already(av[1], av[1][i], i) && strchr(av[2], av[1][i]))
                write(1, &av[1][i], 1);
            i++;
        }
        i = 0;
        while (av[2][i])
        {
            if (!strchr(av[1], av[2][i]) && !already(av[2], av[2][i], i))
                write(1, &av[2][i], 1);
            i++;
        }
    }
    write(1, "\n", 1);
    return 0;
}