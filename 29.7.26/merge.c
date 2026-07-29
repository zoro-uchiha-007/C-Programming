#include <stdio.h>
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
    int n1, n2, i, temp;
    printf("Enter size of first array: ");
    scanf("%d", &n1);
    printf("Enter size of second array: ");
    scanf("%d", &n2);
    int a[n1], b[n2];
    printf("Enter first sorted array:\n");
    for(i = 0; i < n1; i++)
        scanf("%d", a + i);
    printf("Enter second sorted array:\n");
    for(i = 0; i < n2; i++)
        scanf("%d", b + i);
    for(i = 0; i < n1; i++)
    {
        if(*(a + i) > *b)
        {
            temp = *(a + i);
            *(a + i) = *b;
            *b = temp;
            sort(b, n2);
        }
    }
    sort(a, n1);
    printf("\nMerged Sorted Arrays:\n");
    printf("First Array: ");
    for(i = 0; i < n1; i++)
        printf("%d ", *(a + i));
    printf("\nSecond Array: ");
    for(i = 0; i < n2; i++)
        printf("%d ", *(b + i));
    return 0;
}