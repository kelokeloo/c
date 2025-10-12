#include <stdio.h>
#include <string.h>


int main(void){
    char name[100];
    int age;
    char job[100];


    strcpy(name, "张三");
    age = 20;
    strcpy(job, "程序员");

    printf("姓名：%s\n", name);
    printf("年龄：%d\n", age);
    printf("职业：%s\n", job);
    return 0;

}