#include <stdio.h>
#include <stdlib.h>

void sort(int *a, int n)
{
    int i, j, temp;

    for(i = 0; i < n - 1; i++)
    {
        for(j = 0; j < n - i - 1; j++)
        {
            if(*(a + j) > *(a + j + 1))
            {
                temp = *(a + j);
                *(a + j) = *(a + j + 1);
                *(a + j + 1) = temp;
            }
        }
    }
}

int main()
{
    int n, i;

    printf("Enter size: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
        scanf("%d", a + i);

    sort(a, n);

    int *left = a;
    int *right = a + n - 1;

    int minSum = *left + *right;
    int x = *left;
    int y = *right;

    while(left < right)
    {
        int sum = *left + *right;

        if(abs(sum) < abs(minSum))
        {
            minSum = sum;
            x = *left;
            y = *right;
        }

        if(sum < 0)
            left++;
        else if(sum > 0)
            right--;
        else
            break;
    }

    printf("Elements whose sum is closest to zero: %d and %d\n", x, y);
    printf("Sum = %d", minSum);

    return 0;
}