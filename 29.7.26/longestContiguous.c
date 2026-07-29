#include <stdio.h>

int longestIncreasing(int *a, int n)
{
    int i;
    int count = 1;
    int max = 1;

    for(i = 1; i < n; i++)
    {
        if(*(a + i) > *(a + i - 1))
        {
            count++;

            if(count > max)
                max = count;
        }
        else
        {
            count = 1;
        }
    }

    return max;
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

    printf("Length of Longest Increasing Contiguous Subarray = %d",
           longestIncreasing(a, n));

    return 0;
}