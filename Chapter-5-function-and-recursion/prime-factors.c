#include<stdio.h>
void primefactors(int num,int i);
int main(){
    int num;
    printf("Enter The Number\n");
    scanf("%d",&num);
   printf("Prime Factors of %d Are:",num);
    primefactors(num,2);
    return 0;
}


void primefactors(int num,int i){

    if(i<=num){
        if(num%i==0){
            printf("%d,",i);
            num=num/i;
        }
    
        else
            i++;
            primefactors(num,i);
        
}
}