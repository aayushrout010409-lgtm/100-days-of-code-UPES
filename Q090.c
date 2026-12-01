//toggle case of each character in a string
#include <stdio.h>

int main() {
char a[100];
printf("Enter the string: ");
fgets(a,99,stdin);
int i=0;
while(a[i]!='\n'&&a[i]!='\0'){
    if((a[i]>='a'&&a[i]<='z')){
        a[i]=a[i]-32;
    }
    else if((a[i]>='A'&&a[i]<='Z')){
        a[i]=a[i]+32;
    }
    i++;
}
puts(a);

    return 0;

}
