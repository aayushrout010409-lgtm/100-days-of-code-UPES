#include <stdio.h>
#include<string.h>

int main() {
 char a[50];
 char b[50];
 int temp;
 printf("Enter the first string: ");
 scanf("%s",a);
 printf("Enter the second string: ");
 scanf("%s",b);
 if(strlen(a)!=strlen(b)){
    printf("Not anagrams");
    break;
 }
 for(int i=0;i<strlen(a);i++){
    for(int j=i+1;j<strlen(b);j++){
        if(a[i]>a[j]){
            temp=a[j];
            a[j]=a[i];
            a[i]=temp;
        }
    }
 }
 for(int i=0;i<strlen(b);i++){
    for(int j=i+1;j<strlen(b);j++){
        if(b[i]>b[j]){
            temp=b[j];
            b[j]=b[i];
            b[i]=temp;
        }
    }
 }
 if(strcmp(a,b)==0){
    printf("Anagrams");
 }
 else{
    printf("Not Anagrams");
 }
    return 0;

}
