#include <stdio.h>
#include<string.h>

int main() {
    char a[50];
    printf("ENter the string: ");
    scanf("%s",a);

    int n=strlen(a);
    int max=0;

    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            int repeat=0;

            for(int k=i;k<j;k++){
                if(a[k]==a[j]){
                    repeat=1;
                    break;
                }
            }
            if(repeat==1){
                break;
            }
            int length=j-i+1;
            if(length>max){
                max=length;
            }
        }
    }
    printf("Length:%d",max);
    return 0;

}
