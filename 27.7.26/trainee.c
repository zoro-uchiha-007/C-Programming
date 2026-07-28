#include <stdio.h>
int main() {
    int oxy[3][3];
    int avg[3];
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            scanf("%d", &oxy[i][j]);
            if(oxy[i][j] < 1 || oxy[i][j] > 100){
                printf("INVALID INPUT");
                return 0;
            }
        }
    }
    int max = 0;
    for(int i = 0; i < 3; i++) {
        int sum = 0;
        for(int j = 0; j < 3; j++)
            sum += oxy[i][j];
        avg[i] = (sum + 1) / 3;
        if(avg[i] > max)
            max = avg[i];
    }
    if(max < 70) {
        printf("All trainees are unfit");
    } 
    else {
        for(int i = 0; i < 3; i++) {

            if(avg[i] == max)
                printf("Trainee Number : %d\n", i + 1);
        }
    }
    return 0;
}