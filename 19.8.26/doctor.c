#include <stdio.h>
int main()
{
    int age, count = 0, total = 0;
    while (count < 20)
    {
        printf("Enter age value (press Enter without a value to stop): ");
        if (scanf("%d", &age) != 1)
            break;
        if (age <= 0 || age > 120)
        {
            printf("INVALID INPUT\n");
            return 0;
        }
        if (age < 17)
            total = total + 200;
        else if (age <= 40)
            total = total + 400;
        else
            total = total + 300;
        count++;
    }
    printf("Total Income %d INR\n", total);
    return 0;
}