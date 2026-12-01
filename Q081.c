//count character in a string without using built in length
#include <stdio.h>

int main() {
char a[100];
int count=0;

printf("Enter the string: ");
fgets(a,99,stdin);

while(a[count]!='\0' && a[count]!='\n'){
    count++;
}
printf("Number of character: %d",count);
    return 0;

}
