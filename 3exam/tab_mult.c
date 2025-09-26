#include <unistd.h>

void put_char(int c)
{
    write(1, &c, 1);
}

void nbr(int n)
{
    if (n > 9)
        nbr(n / 10);
    put_char(n % 10 + '0');
}

int atoi(char *s)
{
    int res=0, i = 0;
    while (s[i] >= '0' && s[i] <= '9')
        res = res * 10 + (s[i++] - '0');
    return res;
}

int main(int ac, char **a)
{
    int i = 1, n = atoi(a[1]);

    if (n <= 0)
        return 0;
    while (i < 10)
    {
        nbr(i);
        write(1, " x ", 3);
        nbr(n);
        write(1, " = ", 3);
        nbr(i * n);
        write(1, "\n", 1);
        i++;
    }
}