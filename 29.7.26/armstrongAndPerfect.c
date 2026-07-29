#include <stdio.h>
#include <math.h>
int isArmstrong(int n)
{
    int temp = n, digits = 0;
    int sum = 0, rem;
    while (temp != 0)
    {
        digits++;
        temp /= 10;
    }
    temp = n;
    while (temp != 0)
    {
        rem = temp % 10;
        sum += (int)pow(rem, digits);
        temp /= 10;
    }
    return sum == n;
}
int isPerfect(int n)
{
    if (n <= 1)
        return 0;
    int sum = 1;
    for (int i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
            sum += i;
    }
    return sum == n;
}
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (isArmstrong(n))
        printf("%d is an Armstrong number.\n", n);
    else
        printf("%d is not an Armstrong number.\n", n);
    if (isPerfect(n))
        printf("%d is a Perfect number.\n", n);
    else
        printf("%d is not a Perfect number.\n", n);
    return 0;
}