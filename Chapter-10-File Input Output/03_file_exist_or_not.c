#include<stdio.h>

int main(){
    FILE *ptr;
    int num1,num2;
    ptr=fopen("sample10.txt","r");
    if(ptr==NULL){
        printf("This file Does Not Exist\n");
    }
    else{
    fscanf(ptr,"%d",&num1);
    fscanf(ptr,"%d",&num2);
    fclose(ptr);
    printf("THe value of num1 and num2 is %d and %d",num1,num2);
    }
    return 0;
}