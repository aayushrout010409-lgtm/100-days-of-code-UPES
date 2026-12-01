//print all sub-strings of a string
#include <stdio.h>
#include<string.h>
int main() {
    char a[100];
    printf("Enter a string: ");
    scanf("%s",a);

    int n=strlen(a);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            for(int k=i;k<=j;k++){
                printf("%c",a[k]);
            }
            printf("\n");
        }
    }

    return 0;

}
