#include <stdio.h>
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
    int start, end;
    printf("Enter the starting range: ");
    scanf("%d", &start);
    printf("Enter the ending range: ");
    scanf("%d", &end);
    printf("Perfect numbers are:\n");
    for (int i = start; i <= end; i++)
    {
        if (isPerfect(i))
            printf("%d ", i);
    }
    return 0;
}