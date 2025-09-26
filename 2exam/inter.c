#include <unistd.h>

char *strchr(const char *s, int c)
{
    while (*s)
    {
        if (*s == c)
            return ((char *)s);
        s++;
    }
    return 0;
}

int main(int ac, char **av)
{
    int i = 0, j;

    if (ac == 3)
    {
        while (av[1][i])
        { 
            j = 0;
            while (j < i)
            {
                if (av[1][i] == av[1][j])
                    break;
                j++;
            }
            if (j == i)
            {
                if (strchr(av[2], av[1][i]))
                    write(1, &av[1][i], 1);
            }
            i++;
        }
    }
    write(1, "\n", 1);
    return 0;
}