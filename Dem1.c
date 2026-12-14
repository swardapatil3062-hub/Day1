#include<stdio.h>
#include "arith.h"
int main(){

    int a,b,res;

    printf("Hello world");
    
    printf("Enter 2 number :");
    scanf("%d%d",&a,&b);
    
    res=add(a,b);
    printf("Addition of two number : %d",res);
    
    res=sub(a,b);
    printf("Substraction : %d",res);
    return 0;


}

