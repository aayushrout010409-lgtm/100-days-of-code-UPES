#include <stdio.h>

int main() {
    int vowels=0;
    int consonants=0;
    int ch;
    FILE *a;
    a=fopen("input.txt","r");
    if(a==NULL){
        printf("File cannot be opened");
        return 0;
    }
    while((ch=fgetc(a))!=EOF){

        if((ch>='a'&&ch<='z')||(ch>='A'&&ch<='Z')){
        if((ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')||(ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')){
            vowels++;
            }
        else{
            consonants++;
        }
    }
    }
    printf("vowels: %d",vowels);
    printf("Consonants: %d",consonants);

    return 0;

}
