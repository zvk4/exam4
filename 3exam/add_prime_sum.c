#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int prime(int n)
{
    int i = 2;

    if (n < 2)
        return 0;
    while (i <= n / 2)
    {
        if (n % i == 0)
            return 0;
        i++;
    }
    return 1;
}

int ftatoi(char *s)
{
    int i = 0;
    int sign = 1;
    int r = 0;

    while ((s[i] >= 9 && s[i] <= 13) || s[i] == ' ')
        i++;
    if (s[i] == '-' || s[i] == '+')
    {
        if (s[i] == '-')
            sign *= -1;
        i++;
    }
    while (s[i] >= '0' && s[i] <= '9')
        r = r*10+(s[i++] - '0');
    return (sign * r);
}

void put_char(char c)
{
    write(1, &c, 1);
}

void putnbr(int i)
{
    unsigned int n;

    if (i < 0)
    {
        put_char('-');
        i = -n;
    }
    else 
        n = i;
    if (n > 9)
        putnbr(n / 10);
    put_char (n % 10 + '0');
}

int main(int ac, char **a)
{
    int sum = 0;
    int nbr = ftatoi(a[1]);

    while (nbr > 1)
    {
        if (prime(nbr))
            sum += nbr;
        nbr--;
    }
    putnbr(sum);
    if (nbr <= 0)
        put_char('0');
    return 0;
}