#include<stdio.h>
int length(char*st){
    char*ptr=st;
    int l=0;
    while(*ptr!='\0'){
        l++;
        ptr++;
    }
    return l;

}

int main(){
 char st[]="ANKIT";
 int len= length(st);
 printf("The length of the string is %d",len);   
    return 0;
}