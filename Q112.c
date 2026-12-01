#include <stdio.h>

int main() {
    int n;
    printf("ENter the size of the array :");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        printf("Enter a[%d]: ",i);
        scanf("%d",&a[i]);
    }
    int maxsum=a[0];
    int currentsum=a[0];
    for(int i=0;i<n;i++){
        if(currentsum+a[i]>a[i]){
            currentsum+=a[i];
        }
        else{
            currentsum=a[i];
        }
        if(currentsum>maxsum){
            maxsum=currentsum;
        }
    }
    printf("%d",maxsum);
    return 0;

}
