//remove all vowels from a string
#include <stdio.h>

int main() {
char a[100];
printf("ENter the string: ");
fgets(a,99,stdin);
int i=0;
while(a[i]!='\n'&&a[i]!='\0'){
    if(a[i]=='a'||a[i]=='e'||a[i]=='i'||a[i]=='o'||a[i]=='u'){
        int j=i;
        while(a[j]!='\0'){
            a[j]=a[j+1];
            j++;
        }
    }
    else{
    i++;
    }
}
puts(a);
    return 0;

}
