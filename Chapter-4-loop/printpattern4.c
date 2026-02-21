#include<stdio.h>

int main(){
    int i,j,k,l;
    for(i=1;i<=4;i++){
        for(j=i;j>=1;j--){
        printf("%d",j);
         
        }
         printf("\n");
    }
    for(k=3;k>=1;k--){
        for(l=k;l>=1;l--){
            printf("%d",l);
        }
    printf("\n");
    }    
    
    return 0;
}