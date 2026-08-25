#include <stdio.h>
#include <ctype.h>
#include <string.h>


    int is_palindrom(const char * str) {
        int len = strlen(str);
        for (int i=0; i < len / 2; i++){
            if(tolower(str[i]) != tolower(str[len - 1 - i])){
                return 0;
            }
        }
        return 1;
    }
        int main(){
            char str[10] ;

             printf("soz kiriting:\n");
            scanf("%s\n", str);

            if (is_palindrom(str)){
                printf("%s - palindrom\n", str);
            } else {
                printf("%s - palindrom emas\n", str);
            }
        return 0;
        }
    
    



   