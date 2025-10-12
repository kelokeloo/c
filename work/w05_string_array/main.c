#include <stdio.h>
#include <string.h>


int main(void){
    printf("请输入");
    char buffer[100];   

    if(fgets(buffer, sizeof(buffer), stdin) != NULL){
        buffer[strcspn(buffer, "\n")] = '\0';
    }

    printf("你输入的是: %s\n", buffer);

    int strLength = strlen(buffer);
    printf("字符串长度是: %d\n", strLength);

    printf("输入的单词有: ");
    char* token = strtok(buffer, " ,.!?");
    while(token != NULL){
        printf("单词: %s\n", token);
        token = strtok(NULL, " ,.!?");
    }

    return 0;

}