#include <stdio.h>

int main() {
    char a[500];
    FILE *fp;
    fp=fopen("info.txt","r");
    if(fp==NULL){
        printf("File cannot be opened");
        return 0;
        }
    while(fgets(a,500,stdin)!=NULL){
        printf("%s",a);
    }
    fclose(fp);

    return 0;

}
