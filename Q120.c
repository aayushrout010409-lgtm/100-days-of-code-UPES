#include <stdio.h>
#include<string.h>

int main() {
    char a[500];
    fgets(a,499,stdin);
    for(int i=0;a[i]!='\0';i++){
        if(a[i]==' '&&a[i+1]!='\n'&&a[i+1]!='\0'){
            a[i+1]=a[i+1]-32;
        }
    }
    puts(a);

    return 0;

}
