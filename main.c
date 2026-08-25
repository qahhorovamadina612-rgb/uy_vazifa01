#include <stdio.h>
#include <string.h>

int main(){
    char stc[] = "Madina";
    char dest[100];
    strcpy(dest, stc);
        printf("%s\n", dest);
    
        char str1 [] = "Assalom";
    strcat(str1, " dunyo!");
        printf("%s\n", str1);
        
    char str2 [] = "Akmal";
    int len = strlen(str2);
        printf("Uzunligi: %d\n", len);
    
    char a[] ="Akmal";
    char b[] = "Akmal";
    char c[] = "Aziza";

    if(strcmp(a , b) == 0){
        printf("Teng\n");
    }
        if((a , c) < 0){
            printf("a alifboda oldin\n");
        }
    return 0;
}