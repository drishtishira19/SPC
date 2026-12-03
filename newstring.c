#include<stdio.h>
#include<string.h>
int main(){
    char sen[50];
    fgets(sen,sizeof(sen),stdin);
    int count =1;

   for( int i=0; i<strlen(sen);i++){
   if(sen[i]==' '){
    count++;
   }
   }
   printf("%d",count);
    return 0;
}
