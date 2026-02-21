#include<stdio.h>
#include<math.h>

int main(){
int base,exp,result;
printf("Enter base value :\n");
    scanf("%d",&base);

    printf("Enter power value for raising power of base :\n");
    scanf("%d",&exp);

    result=pow(base,exp);

    printf("%d to the power of %d is= %d",base,exp,result);    
    return 0;
}