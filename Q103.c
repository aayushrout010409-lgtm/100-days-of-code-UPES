#include <stdio.h>

int main() {
    int n;
    int leftsum,rightsum;
    printf("Enter the number of elements: ");
    scanf("%d",&n);

    int a[n];
    
    for(int i=0;i<n;i++){
        printf("Enter a[%d]: ",i);
        scanf("%d",&a[i]);
    }

    for(int i=0;i<n;i++){
    int leftsum=0;
    int rightsum=0;
    for(int j=0;j<i;j++){
        leftsum+=a[j];
    }
    for(int j=i+1;j<n;j++){
        rightsum+=a[j];
    }
    if(leftsum==rightsum){
        printf("%d",i);
        return 0;
    }
    }

    printf("-1");
    return 0;

}
