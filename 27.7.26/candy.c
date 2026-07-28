#include <stdio.h>
int main() {
    int jar = 10;
    int order;
    scanf("%d", &order);
    if(order > jar || order <= 0) {
        printf("INVALID INPUT");
    }
    else {
        jar -= order;
        if(jar <= 5)
            jar = 10;
        printf("NUMBER OF CANDIES SOLD : %d\n", order);
        printf("NUMBER OF CANDIES LEFT : %d", jar);
    }     
    return 0;
}