#include<stdio.h>
int main(){
    FILE*ptr;
    int num;
    printf("Enter number\n");
    scanf("%d",&num);
    ptr=fopen("sample5.txt","w");
    for(int i=0;i<10;i++){
        fprintf(ptr,"%d*%d=%d\n",num,i+1,num*(i+1));
    }
    fclose(ptr);
    printf("your table %d is generated successfully to sample5.txt\n ");
}