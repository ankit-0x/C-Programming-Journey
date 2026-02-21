#include<stdio.h>
void slice(char*st,int m,int n){
int i=0;
while((m+i)<n){
    st[i]=st[m+i];
    i++;
}
st[i]='\0';
}

int main(){
char st[]="AnkitKumar";
slice(st,0,5);
printf("the sliced string is %s",st);    
    return 0;
}