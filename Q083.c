//count vowels and consonants in a string
#include <stdio.h>

int main() {
char a[100];
int consonants=0;
int vowels=0;
fgets(a,99,stdin);

int i=0;

while(a[i]!= '\0' && a[i]!='\n'){
    if(a[i]=='a'||a[i]=='e'||a[i]=='i'||a[i]=='o'||a[i]=='u'){
        vowels++;
    }
    else{
        consonants++;
    }
i++;
}

printf("vowels: %d\n",vowels);
printf("consonants: %d",consonants);

    return 0;

}
