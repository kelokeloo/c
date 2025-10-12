#include <stdio.h>

int main(void){
    char buffer[100];

    while(fgets(buffer, sizeof(buffer), stdin) != NULL){
        printf("收到一行: %s", buffer);
    }

    return 0;
}