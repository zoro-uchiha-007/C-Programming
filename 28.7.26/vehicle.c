#include <stdio.h>
int main() {
    int t;
    scanf("%d", &t);
    while(t--) {
        int v, w;
        scanf("%d%d", &v, &w);
        if(w % 2 != 0 || w < 2 * v || w > 4 * v) {
            printf("-1\n");
        }
        else {
            int four = (w - 2 * v) / 2;
            int two = v - four;
            printf("%d %d\n", two, four);
        }
    }
    return 0;
}