#include <stdio.h>
#include <string.h>
#define SCHEME_AMOUNT 5000
int main()
{
    char parent[50];
    char choice;
    char children[1000];
    char *child;
    int count = 0;
    int parentCommission;
    scanf("%s", parent);
    scanf(" %c", &choice);
    if (choice == 'Y' || choice == 'y')
    {
        scanf(" %[^\n]", children);
        child = strtok(children, ",");
        while (child != NULL)
        {
            count++;
            child = strtok(NULL, ",");
        }
        printf("TOTAL MEMBERS: %d\n", count + 1);
        printf("COMISSION DETAILS\n");
        parentCommission = count * (SCHEME_AMOUNT * 10 / 100);
        printf("%s: %d INR\n", parent, parentCommission);
        child = strtok(children, ",");
        while (child != NULL)
        {
            printf("%s: 250 INR\n", child);
            child = strtok(NULL, ",");
        }
    }
    else
    {
        printf("TOTAL MEMBERS: 1\n");
        printf("COMISSION DETAILS\n");
        printf("%s: 250 INR\n", parent);
    }
    return 0;
}