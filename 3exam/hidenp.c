#include <unistd.h>

int main(int ac, char **a)
{
    int i = 0, j = 0;

    while (a[2][j])
    {
        if (a[1][i] == a[2][j])
            i++;
        j++;
    }
    if (!a[1][i])
        write(1, "1", 1);
    else 
        write(1, "0", 1);
    return 0;
}