#include <stdio.h>

int main() {
    int n;
    int k;
    int sum;
    int maxsum;
    printf("Enter the size of the array :");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        printf("Enter a[%d]: ");
        scanf("%d",&a[i]);
    }
    printf("Enter the value of k: ");
    scanf("%d",&k);
    for(int i=0;i<n-k;i++){
        int sum=0;

        for(int j=i;j<=i+k;j++){
            sum+=a[j];
        }
        if(i==0 || sum>maxsum){
            maxsum=sum;
            
        }
    }
    printf("Maxsum=%d",maxsum);
    
        return 0;

}
