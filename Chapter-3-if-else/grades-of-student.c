#include<stdio.h>

int main(){
    int marks;
    printf("Enter Your Marks Between 0-100\n");
    scanf("%d",&marks);

    if(marks>100||marks<0){
        printf("\nDon't Be Smart Enter Your Marks in Limits");
    }

    else{
        switch(marks/10){
        
        case 10:
        case 9:
              printf("Your Grade Is A\n");
              break;
        case 8:
               printf("Your Grade Is B\n");
              break;

        case 7:
               printf("Your Grade Is C\n");
              break; 
              
         case 6:
               printf("Your Grade Is D\n");
              break;      
        default:
               printf("\nYour Grade is: F or Fail\n");

   }
    }
    return 0;
}