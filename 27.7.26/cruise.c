#include <stdio.h>
int main() {
    int t;
    scanf("%d", &t);
    int e[t], l[t];
    for(int i = 0; i < t; i++)
        scanf("%d", &e[i]);
    for(int i = 0; i < t; i++)
        scanf("%d", &l[i]);
    int guests = 0, max = 0;
    for(int i = 0; i < t; i++) {
        guests = guests + e[i] - l[i];
        if(guests > max)
            max = guests;
    }
    printf("%d", max);
    return 0;
}