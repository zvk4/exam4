#include <unistd.h>
#define DECIMAL "0123456789"

void print_num(int n)
{
    if (n > 9)
        print_num(n / 10);
    write(1, &DECIMAL[n % 10], 1);
}

int fizz(int i)
{
    if (i%3 == 0)
        return 1;
    return 0;
}

int buzz(int i)
{
    if (i%5 == 0)
        return 1;
    return 0;
}

int main()
{
    int a = 100;
    int b = 0;

    while (a > b++)
    {
        if (fizz(b) && buzz(b))
            write(1, "fizzbuzz", 8);
        else if (buzz(b))
            write(1, "buzz", 4);
        else if (fizz(b))
            write(1, "fizz", 4);
        else
            print_num (b);
        write(1, "\n", 1);
    }
    return 0;
}