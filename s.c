#include<stdio.h>
#include<string.h>

int main(){
    char name[30];
    fgets(name,sizeof(name),stdin);
    for(int i=0;i<strlen(name);i++){
        printf("%c\n",name[i]);
    }
    printf("%s",name);
    return 0;
}