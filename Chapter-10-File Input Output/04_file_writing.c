#include<stdio.h>

int main(){
    FILE *ptr;
    int num=65;
    ptr=fopen("sample2.txt","w");
    fprintf(ptr,"The Number is %d\n",num);
    fprintf(ptr,"Thanks for Writing",num);
   fclose(ptr);
    return 0;
}