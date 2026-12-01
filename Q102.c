#include <stdio.h>

int main() {
    int n,x;
    int i;
    printf("ENter the size of array: ");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        printf("Enter a[%d]: ",i);
        scanf("%d",&a[i]);
    }

    printf("Enter the number: ");
    scanf("%d",&x);
    int index=-1;

    for(int i=0;i<n;i++){
        if(a[i]>=x){
            index=i;
            break;
        }
    }
    printf("%d",index);



    return 0;

}
