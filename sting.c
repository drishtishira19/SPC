#include<stdio.h>
#include <string.h>

int main(){
    char name[]="DRISHTI";
    char surname[]="SHIRA";
    printf("%s",name);
    printf(" %s\n",surname);
    char name2[6]={'M','E','H','A','K'};
    printf("%s\n",name2);
        for(int i=0; i<strlen(name2);i++){
            printf("%c\n",name2[i]);
        }
    
    return 0;
}