#include<stdio.h>

int main(){
    int a;
    printf("Enter the value of a :\n");
    scanf("%d",&a);
    int*ptr;
    int**ptr_ptr;
    ptr=&a;
    ptr_ptr=&ptr;
    printf("the value of a is %d",**ptr_ptr);
    return 0;
}