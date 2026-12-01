//find the transpose of a matrix 
#include <stdio.h>

int main() {
int rows,cols;
printf("Enter the number of rows: ");
scanf("%d",&rows);
printf("Enter the number of coloums: ");
scanf("%d",&cols);

int a[rows][cols];
int transpose[cols][rows];
for(int i=0;i<rows;i++){
    for(int j=0;j<cols;j++){
        printf("Enter a[%d][%d]: ",i,j);
        scanf("%d",&a[i][j]);
    }
}

for(int i=0;i<rows;i++){
    for(int j=0;j<cols;j++){
        transpose[j][i]=a[i][j];
    }
}

printf("THe transpose of the matrxi is:  \n");

for(int i=0;i<cols;i++){
    for(int j=0;j<rows;j++){
        printf("a[%d][%d]: %d\n",i,j,transpose[i][j]);
    }
}
    return 0;

}
