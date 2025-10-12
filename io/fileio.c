#include <stdio.h>
#include <string.h>

int main(void){
    char buffer[100];

    // 修改文件模式为正确的 "w" (写入模式)
    FILE *fp = fopen("input.txt", "w");
    
    // 检查文件是否成功打开
    if (fp == NULL) {
        printf("无法打开文件!\n");
        return 1;
    }

    printf("请输入内容 (输入 exit 退出):\n");
    
    // 输入exit结束
    while(fgets(buffer, sizeof(buffer), stdin) != NULL && strcmp(buffer, "exit\n") != 0){
        fprintf(fp, "%s", buffer);
        printf("写入文件: %s", buffer);
        
    }

    printf("程序退出，文件已保存。\n");
    fclose(fp);
    return 0;
}