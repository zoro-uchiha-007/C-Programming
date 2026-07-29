#include<stdio.h>
int add(int,int);
int main(){
    int x,y,z=0;
    scanf("%d%d",&x,&y);
    z=x+y;
    printf("Sum is %d",z);
    return 0;
}
int add(int x,int y){
    return (x+y);
}