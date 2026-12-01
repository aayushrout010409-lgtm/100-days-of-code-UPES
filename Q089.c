//count frequency of a given character in a string
#include <stdio.h>

int main() {
    char a[100];
    char ch;
    int count=0;
    printf("Enter the string: ");
    fgets(a,99,stdin);
    printf("ENter the character you want to check: ");
    scanf("%c",&ch);
    int i=0;
    while(a[i]!='\n'&&a[i]!='\0'){
        if(a[i]==ch){
            count++;
        }
        i++;
    }
    printf("The frequency of this character is: %d",count);

    return 0;

}
