#include <stdio.h>

int main() {
    int n;
    printf("Enter the size of the array: ");
    scanf("%d",&n);
    int a[n];
    int b[n];

    for(int i=0;i<n;i++){
        printf("Enter a[%d]: ",i);
        scanf("%d",&a[i]);
    }

    for(int i=0;i<n;i++){
        int product=1;

        for(int j=0;j<n;j++){
            if(i!=j){
                product*=a[j];
            }
        }
        b[i]=product;
    }
    printf("[");
    for(int i=0;i<n;i++){
        printf("%d",b[i]);
        if(i<n-1){
            printf(",");
        }
    }
    printf("]");


    return 0;

}
