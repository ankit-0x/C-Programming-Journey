#include<stdio.h>
void display(int arr[][5],int stu){
int i,j;
for(i=0;i<stu;i++){
  for(j=0;j<5;j++){
    printf("Enter Marks of Student %d of subject %d\n",i+1,j+1);
    scanf("%d",&arr[i][j]);
  }
}
for(i=0;i<stu;i++){
  for(j=0;j<5;j++){
    printf("%d\t",arr[i][j]); 
  }
   if(j==5){
      printf("\n");
    }
}
}
int main(){
  int stu;
  
  printf("Enter How Many Students\n");
  scanf("%d",&stu);

  int arr[stu][5];
  display(arr,stu);
  
  return 0;
}