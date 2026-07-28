#include <stdio.h>
int main() {
    int n, original, sum = 0;
    scanf("%d", &n);
    original = n;
    while(n > 0) {
        sum += n % 10;
        n /= 10;
    }
    if(original % sum == 0)
        printf("Good Number");
    else
        printf("Bad Number");
    return 0;
}