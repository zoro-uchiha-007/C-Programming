#include <stdio.h>
int main() {
    int in, ex;
    float area, total = 0;
    scanf("%d", &in);
    scanf("%d", &ex);
    for(int i = 0; i < in; i++) {
        scanf("%f", &area);
        total += area * 18;
    }
    for(int i = 0; i < ex; i++) {
        scanf("%f", &area);
        total += area * 12;
    }
    printf("Total estimated Cost : %.1f INR", total);
    return 0;
}