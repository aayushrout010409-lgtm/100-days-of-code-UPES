//print each character of a string on a new line
#include <stdio.h>

int main() {
char a[100];
int count=0;
printf("Enter the string: ");
fgets(a,99,stdin);

while(a[count]!='\0'&&a[count]!='\n'){
    printf("%c\n",a[count]);
    count++;
}
    return 0;

}
