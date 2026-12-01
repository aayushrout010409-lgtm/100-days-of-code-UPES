//replace space with hyphens in a string
#include <stdio.h>

int main() {
    char a[100];
    printf("Enter the string: ");
    fgets(a,99,stdin);
    int i=0;
    while(a[i]!='\n'&&a[i]!='\0'){
        if(a[i]==' '){
            a[i]='-';
        }
        i++;
    }
    puts(a);
    return 0;

}
