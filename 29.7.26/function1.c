#include<stdio.h>
int add();
int  main(){
    add();
    return 0;
}
int add(){
    int x,y;
    scanf("%d%d",&x,&y);
    printf("Sum is %d",x+y);
}