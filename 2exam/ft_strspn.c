#include <stdlib.h>

size_t ft_strspn(const char *s, const char *accept)
{
    size_t i = 0;
    int find;

    while (s[i])
    {
        find = 0;
        while (*accept)
        {
            if (s[i] == *accept)
            {
                find = 1;
                break;
            }
            accept++;
        }
        if (!find)
            break;
        i++;
        
    }
    return i;
}
#include <stdio.h>
int main()
{
    printf("%zu", ft_strspn("helloh", "he"));
}