#include <stdio.h>
void leftRotate(int *arr, int n, int k)
{
    int temp;
    k = k % n;
    for (int i = 0; i < k; i++)
    {
        temp = *arr;
        for (int *p = arr; p < arr + n - 1; p++)
        {
            *p = *(p + 1);
        }
        *(arr + n - 1) = temp;
    }
}
int main()
{
    int n, k;
    printf("Enter size: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter elements:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    printf("Enter K: ");
    scanf("%d", &k);
    leftRotate(arr, n, k);
    printf("Array after left rotation:\n");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    return 0;
}