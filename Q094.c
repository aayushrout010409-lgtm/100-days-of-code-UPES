//find the longest word in the sentence
#include <stdio.h>

int main() {
char a[100];
int count=0;
int max=0;
int maxstart=0;
int start=0;
printf("Enter the sentence: ");
fgets(a,99,stdin);
int i=0;
while(1){
    if(a[i]!=' ' && a[i]!='\n' && a[i]!='\0'){
        count++;
    }
    else{
        if(count>max){
            max=count;
            maxstart=start;
        }
    }
    
}
    return 0;

}
