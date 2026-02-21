#include<stdio.h>
void sumandavg(int a,int b,int*sum,float*avg){
*sum=a+b;
*avg=(float)(*sum)/2;
}
int main(){
    int a,b,sum;
    float avg;
    printf("Enter the value of a :\n");
    scanf("%d",&a);
    printf("Enter the value of b :\n");
    scanf("%d",&b);
    sumandavg(a,b,&sum,&avg);
    printf("the sum of two numbers is %d\n",sum);
    printf("the average of two numbers is %f",avg);
    
    return 0;
}