#include<stdio.h>
int main(){
    FILE*ptr;
    ptr=fopen("sample3.txt","r");
    printf("%c\n",fgetc(ptr));
    printf("%c\n",fgetc(ptr));
    printf("%c\n",fgetc(ptr));
    printf("%c\n",fgetc(ptr));
    printf("%c\n",fgetc(ptr));
    printf("%c\n",fgetc(ptr));
    printf("%c\n",fgetc(ptr));
    printf("%c\n",fgetc(ptr));
    printf("%c\n",fgetc(ptr));
    printf("%c\n",fgetc(ptr));
    printf("%c\n",fgetc(ptr));
    printf("%c\n",fgetc(ptr));
    printf("%c\n",fgetc(ptr));
    printf("%c\n",fgetc(ptr));
    printf("%c\n",fgetc(ptr));
    printf("%c\n",fgetc(ptr));
    printf("%c\n",fgetc(ptr));
    fclose(ptr);

    ptr=fopen("sample4.txt","w");
    putc('c',ptr);
    putc('c',ptr);
    putc('c',ptr);
    putc('c',ptr);
    putc('c',ptr);
    putc('c',ptr);
    fclose(ptr);
    
    return 0;
}