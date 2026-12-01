//check if the elements on the diagnol of a matrix are distinct
#include <stdio.h>

int main() {

int rows;
int cols;
printf("Enter the number of rows: ");
scanf("%d",&rows);
printf("Enter the number of coloums: ");
scanf("%d",&cols);

int a[rows][cols];

for(int i=0;i<rows;i++){
    for(int j=0;j<cols;j++){
        printf("Enter a[%d][%d]:  ",i,j);
        scanf("%d",&a[i][j]);
    }
}

int distinct=1;

for(int i=0;i<rows;i++){
    for(int j=i+1;j<cols;j++){
        if(a[i][i]==a[j][j]){
            distinct=0;
            break;
                   }
    }
}
if(distinct==0){
    printf("Diagnol elements are not distinct");
}

else{
    printf("Diagnol elements are distinct");
}

    return 0;

}
