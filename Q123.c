#include <stdio.h>

int main() {
    FILE *fp;
    char ch;
    int character=0;
    int inword=0;
    int words=0;
    int lines=0;
    fp=fopen("sample.txt","r");
    if(fp==NULL){
        printf("The file cannot be opened");
        return 0;
    }
    while((ch=fgetc(fp))!=EOF){
        character++;
        if(ch=='\n'){
            lines++;
        }
        if(ch==' '||ch=='\n'){
            inword=0;

        }
        else{
            if(inword==0){
                inword=1;
                words++;
            }
        }
    }

    if(character>0){
        lines++;
    }
    printf("Character:%d\n",character);
    printf("Words:%d\n",words);
    printf("Lines:%d",lines);
    fclose(fp);
    return 0;

}
