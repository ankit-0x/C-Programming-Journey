#include<stdio.h>

int main(){
    int n,sum=0;
     printf("Enter number of students\n");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter the marks of student %d\n",i+1);
        scanf("%d",&arr[i]);
        sum+=arr[i];
    }
    printf("sum of marks of %d students is %d\n",n,sum);
    return 0;
}