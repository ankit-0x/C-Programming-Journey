#include<stdio.h>
void character(char st[],char c){
    char *ptr=st;
   int ch;
    while(*ptr!='\0'){
        if(*ptr==c){
         ch==0;
        }
        ptr++;
    }
    if(ch==0){
     printf("character is present");
     }
     else{
     printf("character is not present");
  }
}

int main(){
    char st[]="Ankit is very talented and intelligent boy";
    character(st,'z');
    
    return 0;
}