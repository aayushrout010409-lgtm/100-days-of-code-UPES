//count spaces,digits and special character in a string
#include <stdio.h>

int main() {
    char a[100];
    int spaces=0;
    int digits=0;
    int specialcharacter=0;
    fgets(a,99,stdin);

    int i=0;
        while(a[i]!='\0'&&a[i]!='\n'){
            if(a[i]==' '){
                spaces++;
            }
            else if(a[i]>='0'&&a[i]<='9'){
                digits++;
            }
            else if(!((a[i]>='a'&&a[i]<='z')||(a[i]>='A'&&a[i]<='Z'))){
                specialcharacter++;
            }
            i++;
        }
printf("spaces: %d\n",spaces);
printf("Digits: %d\n",digits);
printf("Special character: %d",specialcharacter);
    return 0;

}
