#include<stdio.h>

int main(){
    float si,r,p;
    int i,t;
    
    for(i=1;i<=3;i++){
   printf("enter principal amount for the set=%d\n",i);
    scanf("%f",&p);
    printf("enter rate in percentage for the set=%d\n",i);
    scanf("%f",&r);
   printf("enter time in months for the set=%d\n",i);
    scanf("%d",&t);

    si=p*r*t/100;
    printf(" simple interest=%f\n",si);
    }
    return 0;
}