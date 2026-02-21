#include<stdio.h>
int main(){
    FILE*ptr;
    int num;
    ptr=fopen("doble.txt","r");
    fscanf(ptr,"%d",&num);
    fclose(ptr);
    ptr=fopen("doble.txt","w");
    fprintf(ptr,"%d\n",num*2);
    fclose(ptr);
    return 0;
}