#include <stdlib.h>
#include <unistd.h>

int space(int c)
{
    return (c == ' ');
}

int main(int ac, char **a)
{
    int i = 0, j = 0, k;

    while(a[1][i++]);
    while(i > 0)
    {
        while (i > 0 && !space(a[1][--i]));
        if (space(a[1][i]) || i == 0)
        {
            if (space(a[1][i]))
                k = i + 1;
            else 
                k = 0;
            while(!space(a[1][k]) && a[1][k] != '\0')
                write(1, &a[1][k++], 1);
        }
        if (i > 0)
            write(1, " ", 1);
    }
}