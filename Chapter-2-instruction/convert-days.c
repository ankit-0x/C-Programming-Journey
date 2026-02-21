#include<stdio.h>

int main(){
    int d,m,y;
     printf("enter no. of days\n");
    scanf("%d",&d);

    y=d/365;
    d=d%365;
    m=d/30;
    d=d%30;
    printf("%d/%d/%d",y,m,d);
    return 0;
}