int ft_atoi(char *s)
{
    int i = 0;
    int sign = 1;
    int result = 0;

    while ((s[i] >= 9 && s[i] <= 13) || s[i] == ' ')
        i++;
    if (s[i] == '+' || s[i] == '-')
    {
        if (s[i] == '-')
            sign = -1;
        i++;
    }
    while (s[i] >= '0' && s[i] <= '9')
    {
        result = result * 10 + (s[i] - '0');
        i++;
    }
    return (sign*result);
}