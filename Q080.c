//multiply two matrices
#include <stdio.h>

int main() {
    int r1,c1;
    int r2,c2;

    printf("Enter the rows and coloums of the first matrix: ");
    scanf("%d %d",&r1,&c1);
    printf("ENter the rows and coloums of the second matrix: ");
    scanf("%d %d",&r2,&c2);

    if(c1!=r2){
        printf("Multiplication is not possible");
    }

    int a[r1][c1];
    int b[r2][c2];
    int c[r1][c2];

    printf("ENter first matrix: \n");
    for(int i=0;i<r1;i++){
        for(int j=0;j<c1;j++){
        printf("Enter a[%d][%d]: ",i,j);
        scanf("%d",&a[i]);
        }
    }

    printf("Enter second matrix: \n");
    for(int i=0;i<r2;i++){
        for(int j=0;j<c2;j++){
            printf("Enter a[%d][%d]: ",i,j);
            scanf("%d",&a[i][j]);
        }
    }

    //multiplication
    for(int i=0;i,r1;i++){
        for(int j=0;j<c2;j++){
            c[i][j]=0;
            for(int k=0;k<c1;k++){
                c[i][j]=c[i][j]+a[i][k]*b[k][j];
            }
        }
    }
    printf("Result: \n");
    for(int i=0;i<r1;i++){
        for(int j=.;j<c2;j++){
            printf("%d",c[i][j]);
        }
        printf("\n");
    }
    return 0;

}
