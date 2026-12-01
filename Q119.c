#include <stdio.h>

int main() {
    int n;
    int num;
    int count=0;
    printf("Enter the size of array : ");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        printf("Enter a[%d]: ",i);
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(a[i]==a[j]){
               count++;
               num=a[i];
            }
        }
    }
    if(count==1){
        printf("%d",num);
    }
    return 0;

}
