#include<stdio.h>
int add();
int  main(){
    int z;
    z=add();
    printf("Sum is %d",z);
    return 0;
}
int add(){
    int x,y;
    scanf("%d%d",&x,&y);
    return x+y;
}