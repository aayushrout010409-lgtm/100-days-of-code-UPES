#include <stdio.h>

int main() {
    int n,a;
    int actualsum,expectedsum;
    printf("Enter the size of the array: ");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
       printf("Enter a[%d]: ",i);
       scanf("%d",&a[i]);
       actualsum+=a[i];
    }
    expectedsum=n*(n+1)/2;
    int a=expectedsum-actualsum;
    printf("%d",a);


    return 0;

}
