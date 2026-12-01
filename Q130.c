#include <stdio.h>

int main() {
    FILE *fp;
    char ch;
    char a[100];
    int b;
    float c;
    fp=fopen("input.txt","w");
    if(fp==NULL){
        printf("File cannot be opened");
        return 0;
    }
    printf("Enter the name,rollnumber and marks of the student: ");
    scanf("%s %d %f",a,&b,&c);
    fprintf(fp,"%s %d %f",a,b,c);
    fclose(fp);

    fp=fopen("input.txt","r");
    if(fp==NULL){
        printf("The file cannot be read");
        return 0;
    }
    while((ch=fgetc(fp))!=EOF){
        printf("%c",ch);
    }
    fclose(fp);
    return 0;

}
