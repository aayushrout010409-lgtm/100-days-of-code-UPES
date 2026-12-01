#include <stdio.h>

int main() {
    int n;
    int target;
    printf("Enter the size of array: ");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        printf("a[%d]: ",i);
        scanf("%d",&a[i]);
    }
    printf("Enter the target: ");
    scanf("%d",&target);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(a[i]+a[j]=target){
                printf("%d %d",i,j);
                return 0;
            }
        }
    }

    printf("-1 -1");

    return 0;

}
