#include <stdio.h>
int main() {
    int m, n;
    scanf("%d", &m);
    int a[m];
    for(int i = 0; i < m; i++)
        scanf("%d", &a[i]);
    scanf("%d", &n);
    int b[n];
    for(int i = 0; i < n; i++)
        scanf("%d", &b[i]);
    for(int i = 0; i < n; i++) {
        int found = 0;
        for(int j = 0; j < m; j++) {
            if(b[i] == a[j]) {
                found = 1;
                break;
            }
        }
        if(found == 0) {
            printf("false");
            return 0;
        }
    }
    printf("true");
    return 0;
}