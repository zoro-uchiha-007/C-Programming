#include <stdio.h>
int main() {
    int r, c;
    scanf("%d%d", &r, &c);
    int arr[r][c];
    int maxCount = 0;
    int index = -1;
    for(int i = 0; i < r; i++) {
        int count = 0;
        for(int j = 0; j < c; j++) {
            scanf("%d", &arr[i][j]);

            if(arr[i][j] == 1)
                count++;
        }
        if(count > maxCount) {
            maxCount = count;
            index = i;
        }
    }
    printf("%d", index);
    return 0;
}