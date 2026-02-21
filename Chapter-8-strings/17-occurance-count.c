#include<stdio.h>
int occurance(char st[],char c){
    char *ptr=st;
    int count=0;
    while(*ptr!='\0'){
        if(*ptr==c){
            count++;
        }
        ptr++;
    }
    return count;
}
int main(){
    char st[]="Ankit is very talented and intelligent boy";
    int count= occurance(st,'e');
    printf("Occurance is %d",count);
    return 0;
}