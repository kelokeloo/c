#include <stdio.h>


int main(void){
    // 声明一个字符串数组
    char ch;

    while((ch = getchar()) != '#'){
        putchar(ch);
    }
    putchar(ch);

    return 0;
}