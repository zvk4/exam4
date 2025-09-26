#include <unistd.h>
#include <stdlib.h>

void put_char(char c)
{
    write(1, &c, 1);
}

void nbr(int i)
{
    if (i > 9)
        nbr(i / 10);
    put_char(i % 10 + '0');
}

int main(int ac, char **av)
{
    int a = atoi(av[1]);
    int b = atoi(av[2]);
    int i = (a < b) ? a : b;

    while (i > 0)
    {
        if ((a % i == 0) && (b % i == 0))
        {    
            nbr(i);
            return 0;
        }
        i--;
    }
    return 0;
}