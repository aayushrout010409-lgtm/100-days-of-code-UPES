//add two matrices
#include <stdio.h>

int main() {
int rows1,cols1;
int sum;
printf("Enter the number of rows: ");
scanf("%d",&rows1);
printf("Enter the number of coloums: ");
scanf("%d",&cols1);

int a[rows1][cols1];

for(int i=0;i<rows1;i++){
    for(int j=0;j<cols1;j++){
        printf("Enter a[%d][%d]: ",i,j);
        scanf("%d",&a[i][j]);
    }
}

  int rows2,cols2;
 printf("Enter the number of rows: ");
 scanf("%d",&rows2);
 printf("Enter the number of coloums");
 scanf("%d",&cols2);
 
 int b[rows2][cols2];

 for(int i=0;i<rows2;i++){
    for(int j=0;j<cols2;j++){
        printf("Enter b[%d][%d]: ",i,j);
        scanf("%d",&b[i][j]);
    }
 }

 if(rows1==rows2 && cols1==cols2){
    for(int i=0;i<rows1;i++){
        printf("The sum is : \n");
        for(int j=0;j<cols1;j++){
            sum=a[i][j]+b[i][j];
            printf("%d\n",sum);
        }
    }
 }

 else{
    printf("The given matrix do not have same number of rows and coloums ");
 }

 
    return 0;

}
