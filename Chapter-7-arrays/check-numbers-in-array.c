#include<stdio.h>

int main(){
    int num;
    printf("Enter The Number You Want to Check\n");
    scanf("%d",&num);
    int arr[]={2,4,6,8,10,12,14,16,17,18,20};
    int*ptr;
    ptr=&arr[0];
    for(int i=0;i<11;i++){
     
    if(*ptr==num){
        printf("your number is matched\n");
        break;
    }
    ptr++;
    }
    if(*ptr!=num){
    printf("your number does not match");

    }
    
    
    return 0;
}