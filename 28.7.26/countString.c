#include <stdio.h>
#include <string.h>
int main() {
    char str1[100], str2[100];
    scanf("%s", str1);
    scanf("%s", str2);
    int total = 0;
    for(int i = 0; str2[i] != '\0'; i++) {
        int already = 0;
        for(int k = 0; k < i; k++) {
            if(str2[i] == str2[k]) {
                already = 1;
                break;
            }
        }
        if(already)
            continue;
        int count = 0;
        for(int j = 0; str1[j] != '\0'; j++) {
            if(str2[i] == str1[j])
                count++;
        }
        total += count;
    }
    printf("%d", total);
    return 0;
}