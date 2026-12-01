//find the sum of main diagonal elements for a square matrix
#include <stdio.h>

int main() {
int rows,cols;
int n;
int sum=0;
printf("Enter the number of rows: ");
scanf("%d",&rows);
printf("Enter the number of coloums: ");
scanf("%d",&cols);

int a[rows][cols];

for(int i=0;i<rows;i++){
    for(int j=0;j<cols;j++){
        printf("Enter a[%d][%d]: ",i,j);
        scanf("%d",&a[i][j]);
    }
}

if(rows<cols){
    n=rows;
}

else{
    n=cols;
}

for(int i=0;i<n;i++){
   
        sum=sum+a[i][i];
    
}
printf("%d",sum);
    return 0;

}
