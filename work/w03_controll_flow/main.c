#include <stdlib.h>
#include <stdio.h>
#include <time.h>
#define MAX_NUM 100
#define MAX_GUESS_COUNT 7



typedef struct  {
    int num;
    int count;
} NumInfo;


NumInfo guessNum();

int main(void){
    int playCount = 0;
    NumInfo numInfo[MAX_NUM];
    for(int i = 0; i < MAX_NUM; i++){
        if(i > 0){
            printf("换个数字继续吧！或者退出？(继续按y，退出按n): ");
            char ch;
            scanf(" %c", &ch);  // 前面加空格忽略空白字符
            if(ch == 'n'){
                playCount = i;
                break;
            } 
        };
        numInfo[i] = guessNum();
        playCount = i + 1;  // 更新已完成的轮数
    }

    printf("你一共猜测了%d轮\n", playCount);
    for(int i = 0; i < playCount; i++){
        printf("第%d轮: 猜测的数字是%d, 猜测的次数是%d\n", i+1, numInfo[i].num, numInfo[i].count);
    }

    return 0;
}


NumInfo guessNum(){
    srand(time(NULL));
    int targetNum = rand() % 100 + 1;
    int guessNum;
    NumInfo numInfo;
    numInfo.num = -1;
    numInfo.count = 0;
    for(int i = 0; i < MAX_GUESS_COUNT; i++){
        printf("请输入猜测的数字: ");
        scanf("%d", &guessNum);
        if(guessNum == targetNum){
            printf("猜对了\n");
            numInfo.num = guessNum;
            numInfo.count = i + 1;
            return numInfo;
        }else if(guessNum > targetNum){
            printf("猜大了\n");
            numInfo.count = i + 1;
        }else{
            printf("猜小了\n");
            numInfo.count = i + 1;
        }
    }
    printf("猜错了哦\n");
    return numInfo;
}

