int max(int *tab, unsigned int len)
{
    int i = 0;
    int max = tab[i];

    while (len > i)
    {
        if (tab[i] > max)
            max = tab[i];
        i++;
    }
    return max;
}
#include <stdio.h>
int main()
{
    int a[5]= {10, 2, 7, 4, 5};
    printf("%d", max(a, 5));
}