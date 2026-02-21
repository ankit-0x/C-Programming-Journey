#include<stdio.h>

int main(){
    int i,j,m,n,p,q;
    printf("Enter rows and columns of Matrix A\n");
    scanf("%d%d",&m,&n);
     printf("Enter rows and columns of Matrix B\n");
    scanf("%d%d",&p,&q);
    int a[m][n],b[p][q],c[m][n];
    if(m==p && n==q){
        printf("Matrice can be added\n");
    }
    else{
        printf(" Matrices cannot be added\n");
    }

    printf("\nInput Matrix A\n");
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            printf("Enter the values of matrix A \n");
            scanf("%d",&a[i][j]);
        }
    }
    printf("Print Matrix A\n");
    for(i=0;i<m;i++){
        printf("\n");
        for(j=0;j<n;j++){
        printf(" %d\t",a[i][j]);
        }
    }
     printf("\nInput Matrix B\n");
    for(i=0;i<p;i++){
        for(j=0;j<q;j++){
            printf("Enter the values of matrix B \n");
            scanf("%d",&b[i][j]);
        }
    }
    printf("Print Matrix B\n");
    for(i=0;i<p;i++){
        printf("\n");
        for(j=0;j<q;j++){
        printf(" %d\t",b[i][j]);
        }
    }
    printf("\n");
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            c[i][j]=a[i][j]-b[i][j];
        }
    }
         printf("\nDifference of Matrices \n");
    for(i=0;i<m;i++){
        printf("\n");
        for(j=0;j<n;j++){
        printf(" %d\t",c[i][j]);
        }
    }
    return 0;
}