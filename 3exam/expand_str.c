#include <unistd.h>

int main(int ac, char **a)
{
    int i = 0, space = 0;

    while (a[1][i] == '\t' || a[1][i] == ' ')
        i++;
    while (a[1][i])
    {
        if (a[1][i] == '\t' || a[1][i] == ' ')
            space = 1;
        else
        {
            if (space)
                write (1, "   ", 3);
            space = 0;
            write(1, &a[1][i], 1);
        }
        i++;
    }
}