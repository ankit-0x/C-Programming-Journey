#include<stdio.h>

int main(){
    int a;
    int*j;
    j=&a;
    printf("enter value of a\n");
    scanf("%d",&a);
    printf("the address of a is %u\n",j);
    printf("the value of a is %d\n",*j);
    return 0;
}