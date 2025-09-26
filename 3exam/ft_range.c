#include <stdlib.h>

int     *ft_range(int start, int end)
{
    int len, i =0;
    int *arr;

    len = (end >= start) ? (end - start + 1) : (start - end + 1);
    arr = malloc(len * sizeof (int));
    if (!arr)
        return NULL;
    while (len > i)
    {
        arr[i] = (end >= start) ? start + i : start - i;
        i++;
    }
    return arr;
}