#include <stdio.h>
#include <string.h>
int main(){
    char str[100];
    int key;
    fgets(str, sizeof(str), stdin);
    scanf("%d", &key); 
    if(key < 0){
        printf("INVALID INPUT");
        return 0;
    }
    for(int i = 0; str[i] != '\0'; i++){
        if(str[i] >= 'A' && str[i] <= 'Z')
            str[i] = (str[i] - 'A' + key) % 26 + 'A';
        else if(str[i] >= 'a' && str[i] <= 'z')
            str[i] = (str[i] - 'a' + key) % 26 + 'a';
        else if(str[i] >= '0' && str[i] <= '9')
            str[i] = (str[i] - '0' + key) % 10 + '0';
    }
    printf("%s", str);
    return 0;
}