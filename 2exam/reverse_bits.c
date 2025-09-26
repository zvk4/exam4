unsigned char	reverse_bits(unsigned char octet)
{
    unsigned char res = 0;
    int i = 8;

    while (i--)
    {
        res = (res << 1) | (octet & 1);
        octet >>= 1;
    }
    return res;
}

/////////////////////////////////////////////////////////

void print_bits(unsigned char octet)
{
    for (int i = 128; i > 0; i /= 2)
        putchar((octet & i) ? '1' : '0');
}

int main()
{
    unsigned char x = 2; // 00000010
    printf("Original: "); print_bits(x); printf("\n");
    printf("Reversed: "); print_bits(reverse_bits(x)); printf("\n");
}