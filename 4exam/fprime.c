#include <stdio.h>
#include <stdlib.h>

int main(int ac, char **a)
{
    int i = 2;
    int nbr = atoi(a[1]);
    if (nbr == 1)
        printf("1");
    while (nbr >= i)
    {
        if (nbr % i == 0)
        {
            nbr = nbr / i;
            printf("%d", i);
            if (nbr > 1)
                printf("*");
        }
        else 
            i++;
    }
}