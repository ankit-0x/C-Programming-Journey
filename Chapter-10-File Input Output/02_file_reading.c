#include<stdio.h>

int main(){
    FILE *ptr;
    int num1,num2;

    ptr=fopen("sample1.txt","r");
    fscanf(ptr,"%d",&num1);
    fscanf(ptr,"%d",&num2);
    fclose(ptr);
    printf("THe value of num1 and num2 is %d and %d",num1,num2);
   
    return 0;
}