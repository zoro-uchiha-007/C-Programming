#include <stdio.h>

int findMissing(int *a, int n)
{
    int i, sum = 0;
    int expected = n * (n + 1) / 2;

    for(i = 0; i < n - 1; i++)
    {
        sum += *(a + i);
    }

    return expected - sum;
}

int main()
{
    int n, i;

    printf("Enter value of N: ");
    scanf("%d", &n);

    int a[n - 1];

    printf("Enter %d elements:\n", n - 1);

    for(i = 0; i < n - 1; i++)
    {
        scanf("%d", a + i);
    }

    printf("Missing Number = %d", findMissing(a, n));

    return 0;
}