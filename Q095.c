//check if one string is a rotation of another
#include <stdio.h>
#include<string.h>
int main() {
    char a[100];
    char b[100];
    char temp[200];
    printf("Enter the first string: ");
    scanf("%s", a);
    printf("Enter the second string: ");
    scanf("%s", b);
    if(strlen(a)!=strlen(b)){
        printf("Not rotation");
        return 0;
            }
        
        strcpy(temp,a);
        strcat(temp,a);

    if(strstr(temp,b)!=NULL){
        printf("Rotation");

    }
    else{
        printf("Not a rotation");
    }
    return 0;

}
