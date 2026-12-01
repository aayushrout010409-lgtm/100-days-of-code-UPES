//check if the string is a palindrome
#include <stdio.h>

int main() {
char a[100];
printf("Enter the string: ");
fgets(a,99,stdin);

int length=0;
int i=0;

while(a[i]!='\0'&&a[i]!='\n'){
length++;
}
int palindrome=1;
for(int i=0;i<length/2;i++){
    if(a[i]!=a[length-1-i]){
        palindrome=0;
        break;
    }
}
if(palindrome==1){
    printf("Number is a palindrome");
}
else{
    printf("Number is not a palindrome");
}
    return 0;

}
