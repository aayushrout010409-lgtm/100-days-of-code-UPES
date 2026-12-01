#include <stdio.h>

int main() {
    FILE *fp=fopen("data.txt","a");
    char text[100];
    if(fp==NULL){
        printf("The file cannot be opened");
        return 0;
    }
    
    printf("Enter the text to enter in the file");
    fgets(text,100,stdin);
    fprintf(fp,"%s",text);
    printf(fp,"File updated successfull with appended text");
    fclose(fp);
    return 0;

}
