#include <stdio.h>
#include <string.h>

int main(void){
    char buf1[100];
    char buf2[100];
    char buf3[100];

    scanf("%s", buf1);
    scanf("%s", buf2);

    sprintf(buf3, "输入1是%s,输入2是%s", buf1, buf2);

    printf("%s", buf3);

    return 0;
}