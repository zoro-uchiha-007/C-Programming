#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int fact = 1;
    for(int i = 2; i <= n; i++) {
        int temp = 0;
        for(int j = 1; j <= i; j++) {
            temp = temp + fact;
        }
        fact = temp;
    }
    printf("%d", fact);
    return 0;
}