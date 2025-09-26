#include <unistd.h>

int to_lower(int c)
{
    if (c >= 'A' && c <= 'Z')
        return c+32;
    return c;
}

int is_space(int c)
{
    return (c == ' ' || c == '\t');
}

int is_alpha(int c)
{
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

int main(int ac, char **a)
{
    int i = 1, j;

    while(a[i])
    {
        j = 0;
        while(a[i][j++])
            a[i][j] = to_lower(a[i][j]);
        j = 0;
        while(a[i][j])
        {
            if ((is_alpha(a[i][j]) && is_space(a[i][j - 1]) || (j == 0 && is_alpha(a[i][j]))))
                a[i][j] -= 32;
            write(1, &a[i][j], 1);
            j++;
        }
        write(1, "\n", 1);
        i++;
    }
}