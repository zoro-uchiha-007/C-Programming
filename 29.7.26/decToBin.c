#include <stdio.h>
int decimalToBinary(int n)
{
    int binary = 0, place = 1, rem;
    while (n > 0)
    {
        rem = n % 2;
        binary = binary + (rem * place);
        place = place * 10;
        n = n / 2;
    }
    return binary;
}
int main()
{
    int decimal;
    printf("Enter a decimal number: ");
    scanf("%d", &decimal);
    printf("Binary number = %d\n", decimalToBinary(decimal));
    return 0;
}