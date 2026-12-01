//reverse each word in a sentence without changing the word order
#include <stdio.h>

int main() {
char a[100];
int temp;
printf("Enter the sentence: ");
fgets(a,99,stdin);

int start=0;

for(int i=0; ;i++){
    if(a[i]==' '||a[i]=='\0'||a[i]=='\n'){
        int end=i-1;

        while(start<end){
            temp=a[start];
            a[start]=a[end];
            a[end]=temp;

            start++;
            end--;
        }
        start=i+1;
    }
    if(a[i]=='\0'&&a[i]=='\n'){
        break;
    }
}
puts(a);

    return 0;

}
