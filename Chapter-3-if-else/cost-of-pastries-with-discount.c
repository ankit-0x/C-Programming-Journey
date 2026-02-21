#include<stdio.h>

int main(){
    int n,rate,discount,totalcost;
    printf("Enter the number of pasteries and rate of per pastery\n");
    scanf("%d %d",&n,&rate);

    if(n>50){
        discount=20;
        totalcost=((n*rate)-(20*n*rate)/100);
        printf("total cost of pasteries is %d",totalcost);
    }

    else{
        totalcost=n*rate;
        printf("totalcost of pasteries is %d",totalcost);
    }
    return 0;
}