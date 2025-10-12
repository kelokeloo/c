#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define PI 3.14

char* io_funcSelect_needFree(const char* tips, const char* exitsFunc[], const int funcSize);
int stringExits(const char* target, const char* strArray[], const int arraySize);

int read_num(void);
char* read_op_needFree(void);
int calculate(int num1, int num2, char* op);

int math_add(int num1, int num2);
int math_sub(int num1, int num2);
int math_mul(int num1, int num2);
int math_div(int num1, int num2);
double circleArea(int radius);

void normal_func(void);
void circleArea_func(void);

int main(void){
    const char* exitsFunc[] = {"normal", "circleArea"};
    char* selectedFunc_needFree = io_funcSelect_needFree("请输入功能（normal: 普通计算，circleArea: 计算圆的面积）: ", exitsFunc, 2);

    if(strcmp(selectedFunc_needFree, "normal") == 0){
        normal_func();
    }else if(strcmp(selectedFunc_needFree, "circleArea") == 0){
        circleArea_func();
    }

    free(selectedFunc_needFree);
    selectedFunc_needFree = NULL;

    return 0;
}

void normal_func(void){
    while(1){
        printf("请输入两个数字: ");
        int num1 = read_num();
        int num2 = read_num();
        char* op_needFree = read_op_needFree();
        int result = calculate(num1, num2, op_needFree);
        printf("结果是: %d\n", result);
        free(op_needFree);
        op_needFree = NULL;
    }
}

void circleArea_func(void){
    while(1){
        printf("请输入半径: ");
        int radius = read_num();
        double area = circleArea(radius);
        printf("面积是: %f\n", area);
    }
}


char* io_funcSelect_needFree(const char* tips, const char* exitsFunc[], const int funcSize){
    // 功能：
    char* inputStr = (char*)malloc(100 *sizeof(char));
    while(1){
        printf("%s", tips);
        scanf("%s", inputStr);
        if(stringExits(inputStr, exitsFunc, funcSize)){
            break;
        }else {
            fprintf(stderr, "输入的功能不合法，请重新输入\n");
        }
    }
    return inputStr;
}

// 这个函数暂时未使用，已注释掉避免警告
/*
char* read_enum(char* tips, char* expected_enums[]){
    char* expected_enum = (char*)malloc(100 *sizeof(char));
    while(1){
        printf("%s", tips);
        scanf("%s", expected_enum);
        
    }
}
*/

int stringExits(const char* target, const char* strArray[], const int arraySize){
    for(int i = 0; i < arraySize; i++){
        if(strcmp(target, strArray[i]) == 0){  // 修复：strcmp返回0表示相等
            return 1;
        }
    }
    return 0;
}


int read_num(void){
    int num;
    scanf("%d", &num);
    return num;
}

char* read_op_needFree(void){
    const char* exitsFunc[] = {"+", "-", "*", "/"};
    char* op_needFree = io_funcSelect_needFree("请输入运算符(+,-,*,/): ", exitsFunc, 4);
    return op_needFree;
}

int calculate(int num1, int num2, char* op){
    if(strcmp(op, "+") == 0){
        return math_add(num1, num2);
    }else if(strcmp(op, "-") == 0){
        return math_sub(num1, num2);
    }else if(strcmp(op, "*") == 0){
        return math_mul(num1, num2);
    }else if(strcmp(op, "/") == 0){
        return math_div(num1, num2);
    }
    return 0; // 默认返回值，理论上不会到达这里
}


int math_add(int num1, int num2){
    return num1 + num2;
}

int math_sub(int num1, int num2){
    return num1 - num2;
}

int math_mul(int num1, int num2){
    return num1 * num2;
}

int math_div(int num1, int num2){
    return num1 / num2;
}

double circleArea(int radius){
    return PI * radius * radius;
}
