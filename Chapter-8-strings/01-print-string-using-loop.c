#include<stdio.h>

int main(){
    // char str[]={'A','n','k','i','t','\0'};
    char str[]="Ankit";
    char*ptr=str;
    while(*ptr!='\0'){
        printf("%c",*ptr);
        ptr++;
    }
    return 0;
}