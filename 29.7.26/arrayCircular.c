#include <stdio.h>
int main()
{
    int n, i, j, start = -1, flag = 1;
    printf("Enter size: ");
    scanf("%d", &n);
    int a[n], b[n];
    printf("Enter first array:\n");
    for(i = 0; i < n; i++)
        scanf("%d", a + i);
    printf("Enter second array:\n");
    for(i = 0; i < n; i++)
        scanf("%d", b + i);
    for(i = 0; i < n; i++)
    {
        if(*(b + i) == *(a + 0))
        {
            start = i;
            break;
        }
    }
    if(start == -1)
    {
        printf("Not a Circular Rotation");
        return 0;
    }
    for(i = 0; i < n; i++)
    {
        j = (start + i) % n;

        if(*(a + i) != *(b + j))
        {
            flag = 0;
            break;
        }
    }
    if(flag)
        printf("Circular Rotation");
    else
        printf("Not a Circular Rotation");
    return 0;
}