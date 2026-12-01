//check if two strings are anagrams of each other
#include <stdio.h>
#include<string.h>

int main() {
char a[100];
char b[100];
int temp;
printf("Enter first string: ");
scanf("%s", a);
printf("Enter second string: ");
scanf("%s", b);

if(strlen(a)!=strlen(b)){
    printf("Not anagrams");
    return 0;
}

for(int i=0;i<strlen(a);i++){
    for(int j=i+1;j<strlen(a);j++){
        if(a[i]>a[j]){
            temp=a[i];
            a[i]=a[j];
            a[j]=temp;
        }
    }
}
for(int i=0;i<strlen(b);i++){
    for(int j=i+1;j<strlen(b);j++){
        if(b[i]>b[j]){
            temp=b[i];
            b[i]=b[j];
            b[j]=temp;
        }
    }
}
if(strcmp(a,b)==0){
    printf("They are anagrams of each other");
}
else{
    printf("They are not the anagrams of each other");
}
    return 0;

}
