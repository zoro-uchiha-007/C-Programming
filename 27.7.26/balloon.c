#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    char b[n];

    for(int i = 0; i < n; i++)
        scanf(" %c", &b[i]);

    for(int i = 0; i < n; i++) {
        int count = 0;

        for(int j = 0; j < n; j++) {
            if(b[i] == b[j])
                count++;
        }

        if(count % 2 != 0) {
            printf("%c", b[i]);
            return 0;
        }
    }

    printf("All are even");

    return 0;
}