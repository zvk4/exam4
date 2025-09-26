#include <unistd.h>

int atoi(char *s)
{
    int res = 0, i = 0;

    while (s[i] >= '0' && s[i] <= '9')
        res = res * 10 + (s[i++] - '0');
    return res;
}

void hex(int n)
{
    char *digits = "0123456789abcdef";

    if (n >= 16)
        hex(n / 16);
    n = digits[n % 16];
    write(1, &n, 1);
}

int main(int ac, char **a)
{
    hex(atoi(a[1]));
    return 0;
}