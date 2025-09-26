void sort_int_tab(int *tab, unsigned int size)
{
    int tmp, i = 0, j;

    while (i < size - 1)
    {
        j = i;
        while (j < size)
        {
            if (tab[i] > tab[j])
            {
                tmp = tab[i];
                tab[i] = tab[j];
                tab[j] = tmp;
            }
            j++;
        }
        i++;
    }
}
#include <stdio.h>
int main(void)
{
    int arr[] = {4, 2, 5, 2, 3};
    sort_int_tab(arr, 5);

    for (int i = 0; i < 5; i++)
        printf("%d ", arr[i]);
}
