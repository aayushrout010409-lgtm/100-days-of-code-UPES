#include <stdio.h>

int main() {
    int n,i,search;
    int first=-1;
    int last=-1;
    printf("Enter the number of elements: ");
    scanf("%d",&n);
     int a[n];
     for(i=0;i<n;i++){
        printf("Enter a[%d]: ",i);
        scanf("%d",&a[i]);
     }
     printf("Enter the element to search: ");
     scanf("%d",&search);
     for(i=0;i<n;i++){
        if(a[i]==search){
            if(first==-1){
                first=i;
            }
            last=i;
        }
     }
printf("%d %d",first,last);

    return 0;

}
