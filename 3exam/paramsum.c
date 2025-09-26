#include <unistd.h>

void put_char(char c)
{
    write(1, &c, 1);
}

void nbr(int i)
{
    int a = i;

    if (i > 9)
        nbr(i / 10);
    put_char(i % 10 + '0');
}

int main(int ac, char **a)
{
    int i = ac;
    i--;
    nbr(i);
    return 0;
}