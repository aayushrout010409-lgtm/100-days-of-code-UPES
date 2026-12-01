#include <stdio.h>

int main() {
    int n1,n2;
    int temp;
    printf("ENter the size of first and second array : ");
    scanf("%d %d",&n1,&n2);
    int a[n1];
    int b[n2];
    int c[n1+n2];
    for(int i=0;i<n1;i++){
        printf("ENter a[%d]: ");
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n2;i++){
        printf("Enter a[%d]: ");
        scanf("%d",&b[i]);
    }

    for(int i=0;i<n1;i++){
        c[i]=a[i];
    }
    for(int i=0;i<n2;i++){
        c[n1+i]=b[i];
    }
    for(int i=0;i<n1+n2;i++){
        for(int j=i+1;j<n1+n2;j++){
            if(c[i]>c[j]){
                temp=c[i];
                c[i]=c[j];
                c[j]=temp;
            }
        }
    }
    for(int i=0;i<n1+n2;i++){
        printf("%d",c[i]);
    }
    return 0;

}
