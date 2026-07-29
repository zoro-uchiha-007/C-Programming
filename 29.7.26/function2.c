#include<stdio.h>
int add(int,int);
int  main(){
    int x,y;
    scanf("%d%d",&x,&y);
    add(x,y);
    return 0;
}
int add(int x,int y){
    printf("Sum is %d",x+y);
}