#include<stdio.h>
void swap(int*a,int*b);
int main(){
    int a,b;
    printf("enter the value of a\n");
    scanf("%d",&a);
    printf("enter the value of b\n");
    scanf("%d",&b);
    printf("the value if a and b before swap is %d and %d\n",a,b);
    swap(&a,&b);
    printf("the value if a and b after swap is %d and %d",a,b);
    return 0;
}

void swap(int*a,int*b){
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
    
}