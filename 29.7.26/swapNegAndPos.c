#include <stdio.h>

int main()
{
    int n, i, temp;

    printf("Enter size: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", a + i);

    int *left = a;
    int *right = a + n - 1;

    while(left < right)
    {
        while(left < right && *left < 0)
            left++;

        while(left < right && *right >= 0)
            right--;

        if(left < right)
        {
            temp = *left;
            *left = *right;
            *right = temp;

            left++;
            right--;
        }
    }

    printf("Rearranged array:\n");

    for(i = 0; i < n; i++)
        printf("%d ", *(a + i));

    return 0;
}