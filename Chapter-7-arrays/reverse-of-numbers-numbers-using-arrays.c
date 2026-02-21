#include<stdio.h>
void reverse(int*arr,int*n){
    
    for(int i=0;i<*n/2;i++){
        int temp;
        temp=arr[i];
        arr[i]=arr[*n-i-1];
        arr[*n-i-1]=temp;
    }
}
int main(){
int num,i;
int arr[num];
printf("Enter the number of elements\n");
scanf("%d",&num);

for(int i=0;i<num;i++){
        printf("enter tne number %d\n",i+1);
        scanf("%d",&arr[i]);
    }
int*n=&num;
reverse(arr,n);
for( i=0;i<num;i++){
    printf("the value of number %d is %d\n",i+1,arr[i]);
}
    return 0;
}