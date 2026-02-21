#include<stdio.h>

int main(){
    char ch;
    printf("Enter Character\n");
    scanf("%c",&ch);

    if(ch<=122 && ch>=97)
    {
        printf("Your Character is Lower Case");
    }
    else{
        printf("Your Character is not Lower Case Character");
    }
    return 0;
}