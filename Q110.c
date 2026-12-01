#include <stdio.h>

int main() {
    int n;
    int k;
    printf("Enter the size of the array : ");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        printf("Enter a[%d]: ",i);
        scanf("%d",&a[i]);
    }

    printf("Enter the value of K:  ");
    scanf("%d",&k);
    
    if(k<1||k>n){
        printf("Invalid value of k");
        return 0;
    }
    for(int i=0;i<=n-k;i++){
        int maxsum=a[i];

        for(int j=i;j<i+k;j++){
            if(a[j]>maxsum){
                maxsum=a[i];
            }
        }
        printf("%d",maxsum);
    }

    return 0;

}
