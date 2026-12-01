#include <stdio.h>

int main() {
    FILE *fp;
    char name[500];
    char ch;
    printf("Enter the file name: ");
    scanf("%s",name);
    fp=fopen(name,"r");
    if(fp==NULL){
        printf("File does not exist");
        return 0;
    }
    printf("The file exist the content in the file is : \n");
    while((ch=fgetc(fp))!=EOF){
        printf("%c",ch);
    }
    fclose(fp);



    return 0;

}
