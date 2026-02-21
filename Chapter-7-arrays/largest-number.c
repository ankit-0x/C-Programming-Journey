#include<stdio.h>

int main(){
    int large,n;
    printf("Enter how many numbers you want to compare\n");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter the number %d\n",i+1);
        scanf("%d",&arr[i]);
    }
    large=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]>large){
            large=arr[i];
        }
    }
        printf("largest number is %d\n",large);
    return 0;
}