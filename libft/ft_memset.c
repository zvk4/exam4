#include "libft.h"

void *ft_memset(void *dest, int data, size_t n)
{
    size_t i;

    i = 0;
    while (i < n)
    {
    ((unsigned char *)dest)[i] = (unsigned char)data;
    i++;
    }
    return (dest);
}

#include <stdio.h>
int main()
{
    char src[]="123456";
    ft_memset(src, '-', 3);
    printf("%s\n", src);
}