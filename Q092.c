//find the first repeating lowercase alphabet in string
#include <stdio.h>

int main() {
    char a[100];
    printf("ENter the string: ");
    fgets(a,99,stdin);
    int found=0;
   for(int i=0;a[i]!='\n'&&a[i]!='\0';i++){
    for(int j=i+1;a[j]!='\n'&&a[i]!='\0';i++){
        if(a[i]==a[j]&& a[i]>='a'&&a[i]<='z'){
            printf("First repeating element: %c",a[i]);
            found=1;
            break;
        }
    }
        if(found==1){
            break;
        }
    
   }
   if(found==0){
    printf("no repeating element");
   }
    return 0;

}
