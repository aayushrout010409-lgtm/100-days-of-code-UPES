#include <stdio.h>

int main() {
    FILE *source;
    FILE *destination;
    char ch;
    char sourcename[100];
    char destinationname[100];
    printf("Enter the name of source file: ");
    scanf("%s",sourcename);
    printf("Enter the name of destination file: ");
    scanf("%s",destinationname);
    
    source=fopen(sourcename,"r");
    if(source==NULL){
        printf("Source file cannot be opened");
        return 0;
    }

    destination=fopen(destinationname,"w");
    if(destination==NULL){
        printf("Destination file cannot be opened");
        fclose(source);
        return 0;
    }
    while((ch=fgetc(source))!=EOF){
        fputc(ch,destination);
    }
    printf("File copied successfully to destination.txt");
    
    fclose(source);
    fclose(destination);
    return 0;

}
