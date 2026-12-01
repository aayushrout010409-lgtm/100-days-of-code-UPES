#include <stdio.h>

int main() {
    int k,temp;
    int n;
    printf("Enter the size of the array: ");
    scanf("%d",&n);
    int a[n];
    int lowest=0;
    for(int i=0;i<n;i++){
        printf("Enter a[%d]: ",i);
        scanf("%d",&a[i]);
        }
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(a[i]>a[j]){
                    temp=a[i];
                    a[i]=a[j];
                    a[j]=temp;
                }
            }
        }
        printf("Enter the value of k: ");
        scanf("%d",&k);
    printf("The kth smallest element: %d",a[k-1]);
    return 0;

}
