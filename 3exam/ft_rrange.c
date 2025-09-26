#include <stdlib.h>

int     *ft_rrange(int start, int end)
{
    int i = 0, len;
    int *ar;

    len = (end >= start) ? (end - start + 1) : (start - end +  1);
    ar = malloc(len * sizeof(int));
    if (!ar)
        return NULL;
    while (i < len)
    {
        ar[i] = (end > start) ? end - i : end + i;
        i++;
    }
    return ar;
}