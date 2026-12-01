//reverse a string
#include <stdio.h>

int main() {
chat a[50];
printf("Enter the string: ");
fgets(a,99,stdin);

int length=0;
int i=0;
while(a[i]!='\0'&&a[i]!='\n'){
    length++;
    i++;
}
int start=0;
int end=length-1;
while(start<end){
    char temp=a[start];
    a[start]=a[end];
    a[end]=temp;
    start ++;
    end--;
}
puts(a);
    return 0;

}
