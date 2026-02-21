#include<stdio.h>
void printarray(int ptr[],int n){
for(int i=0;i<n;i++){
    printf("the value of number %d is %d\n",i+1,ptr[i]);
}

}

int main(){
    int arr[7];
    int n=7;
    for(int j=0;j<7;j++){
        printf("enter the number %d\n",j+1);
        scanf("%d",&arr[j]);
    }
    printarray(arr,n);
    
    return 0;
}