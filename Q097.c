//print the intitial of a name
#include <stdio.h>

int main() {
char a[100];
printf("Enter the name: ");
fgets(a,99,stdin);

printf("a[%c]: ",a[0]);
for(int i=0;i!='\0';i++){
    if(a[i]==' '&& a[i+1]!=' ' && a[i+1]!='\n' && a[i+1]!='\0'){
        printf("%c",a[i+1]);
    }
}
    return 0;

}
