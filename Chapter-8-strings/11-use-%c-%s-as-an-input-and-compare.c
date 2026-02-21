#include<stdio.h>
#include<string.h>

int main(){
char st1[34];
char st2[35];
char c;
int i=0;
printf("Enter the value of first string :");
scanf("%s",st1);
printf("Enter the value of second string character by characyter :");
while(c!='9'){
    fflush(stdin);
    scanf("%c",&c);
    st2[i]=c;
    i++;
}    
st2[i-1]='0';
printf("the value of string st1 is : %s ",st1);
printf("the value of string st2 is : %s ",st2);
printf("strcmp for these values returns %d",strcmp(st1,st2));
    return 0;
}