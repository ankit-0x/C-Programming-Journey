#include<stdio.h>

int main(){
    int arr[10];
    int*ptr;
    ptr=&arr[0];
    ptr=ptr+2;
    if(ptr=&arr[2]){
        printf("this is present at same location\n ");
    }
    else{
        printf("this is not present at same location");
    }
    
    return 0;
}