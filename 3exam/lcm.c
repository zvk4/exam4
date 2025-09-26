unsigned int    lcm(unsigned int a, unsigned int b)
{
    int ob = (a > b) ? a : b;
    if (a == 0 || b == 0)
        return 0;
    while (1)
    {
        if ((ob % a == 0) && (ob % b == 0))
            return ob;
        ob++;
    }
}