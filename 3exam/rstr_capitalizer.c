#include <unistd.h>

int to_lower(int c)
{
    if (c >= 65 && c <= 90)
        return (c + 32);
    return c;
}

int is_alpha(int c)
{
    if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
        return 1;
    return 0;
}

int is_space(int c)
{
    if (c == ' ' || c == '\t')
        return 1;
    return 0;
}

int main(int ac, char **a)
{
    int i = 1, j;

    while (a[i])
    {
        j = 0;
        while (a[i][j])
        {
            a[i][j] = to_lower(a[i][j]);
            j++;
        }
        j = 0;
        while (a[i][j])
        {
            if ((is_alpha(a[i][j]) && is_space(a[i][j + 1])) || !a[i][j + 1])
                a[i][j] -= 32;
            write(1, &a[i][j], 1);
            j++;
        }
        write(1, "\n", 1);
        i++;
    }
}