#include<stdio.h>
int main(){
    FILE*ptr;
    int a,b,c;
    ptr=fopen("sample1.txt","r");
    fscanf(ptr,"%d %d %d",&a,&b,&c);
    fclose(ptr);
    printf("the values of a b and c is %d %d %d",a,b,c);
    return 0;
}