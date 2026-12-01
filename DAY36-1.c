//find the sum of each row of a matrix and store it in an array
#include <stdio.h>

int main() {
    int rows,cols;
    printf("Enter the number of rows: ");
    scanf("%d",&rows);
    printf("ENter the numebr of coloums: ");
    scanf("%d",&cols);

    int a[rows][cols];
    int rowsum[rows];

    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            printf("Enter a[%d][%d]: ",i,j);
            scanf("%d",&a[i][j]);
        }
    }

    for(int i=0;i<rows;i++){
        int sum=0;
        for(int j=0;j<cols;j++){
            sum=sum+a[i][j];

        }

        rowsum[i]=sum;
    }
    printf("Sum of each row: \n");
    for(int i=0;i<n;i++){
        printf("row[%d]: %d\n",i,rowsum[i]);
    }

    return 0;

}
