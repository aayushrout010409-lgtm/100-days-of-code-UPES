#include <stdio.h>

int main() {
    int n;
    int k;
    printf("Enter the size of the array: ");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        printf("ENter a[%d]: ",i);
        scanf("%d",&a[i]);
    }

    printf("Enter the value of k: ");
    scanf("%d",&k);

    for(int i=0;i<=n-k;i++){
        int first=0;
        for(int j=i;j<i+k;j++){
            if(a[j]<0){
                printf("%d",a[j]);
                break;
            }
        }
        printf("%d",first);
    }
    return 0;

}
