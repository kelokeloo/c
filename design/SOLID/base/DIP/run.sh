#!/bin/bash

# 编译项目
echo "正在编译项目..."
gcc main.c factory.c productFood.c productToy.c -o main

# 检查编译是否成功
if [ $? -eq 0 ]; then
    echo "编译成功！"
    echo "运行程序："
    ./main
else
    echo "编译失败！"
    exit 1
fi

