int hex(char c)
{
    if (c >= '0' && c <= '9')
        return (c - '0');
    if (c >= 'a' && c <= 'f')
        return (c - 'a' + 10);
    if (c >= 'A' && c <= 'F')
        return (c - 'A' + 10);
    return -1;
}

int	ft_atoi_base(const char *str, int str_base)
{
    int i = 0, sign = 1, res = 0, val;

    if (str[i] == '-')
    {
        sign *= -1;
        i++;
    }
    while (str[i])
    {
        val = hex(str[i]);
        if (val < 0 || val >= str_base)
            break;
        res = res * str_base + val;
        i++;
    }
    return (sign * res);
}