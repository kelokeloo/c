# GDB 使用技巧指南

## 1. 编译准备

### 生成带调试信息的可执行文件
在使用 GDB 调试之前，需要在编译时加上 `-g` 参数来生成调试信息：

```bash
gcc -g -o main main.c
```

## 2. 启动 GDB

### 基本启动方式
```bash
gdb ./main
```

### 直接运行并调试
```bash
gdb --args ./main arg1 arg2
```

## 3. GDB 常用命令

### 断点管理
| 命令 | 功能 | 示例 |
|------|------|------|
| `b <文件名>:<行号>` | 在指定行设置断点 | `b main.c:25` |
| `b <函数名>` | 在函数入口设置断点 | `b main` |
| `info b` | 查看所有断点信息 | `info breakpoints` |
| `d <断点号>` | 删除指定断点 | `delete 1` |
| `clear` | 清除当前行的断点 | `clear` |

### 程序执行控制
| 命令 | 功能 | 说明 |
|------|------|------|
| `r` 或 `run` | 开始执行程序 | 从头开始运行 |
| `c` 或 `continue` | 继续执行 | 从断点继续运行 |
| `n` 或 `next` | 单步执行（不进入函数） | 逐行调试 |
| `s` 或 `step` | 单步执行（进入函数内部） | 进入函数调试 |
| `finish` | 执行完当前函数 | 跳出当前函数 |
| `k` 或 `kill` | 终止程序 | 杀死当前进程 |

### 变量查看
| 命令 | 功能 | 示例 |
|------|------|------|
| `print <变量>` | 打印变量值 | `print num` |
| `print *<指针>@<长度>` | 打印数组内容 | `print *arr@10` |
| `info locals` | 查看所有局部变量 | `info locals` |
| `watch <变量>` | 监视变量变化 | `watch counter` |
| `x/<格式> <地址>` | 查看内存内容 | `x/4s strArray` |

### 代码查看
| 命令 | 功能 | 示例 |
|------|------|------|
| `list` 或 `l` | 显示源代码 | `list main` |
| `set listsize <数量>` | 设置显示行数 | `set listsize 20` |
| `list <起始行>,<结束行>` | 显示指定范围代码 | `list 1,30` |

### 其他实用命令
| 命令 | 功能 | 说明 |
|------|------|------|
| `q` 或 `quit` | 退出 GDB | 结束调试会话 |
| `help <命令>` | 查看帮助 | `help print` |
| `backtrace` 或 `bt` | 查看调用栈 | 显示函数调用链 |

## 4. 高级技巧

### 条件断点
```bash
b main.c:25 if variable == 10
```

### 临时断点
```bash
tbreak main.c:25  # 触发一次后自动删除
```

### 查看字符串数组
```bash
# 方法1：指定长度查看
print *strArray@arraySize

# 方法2：逐个查看
print strArray[0]
print strArray[1]

# 方法3：使用x命令
x/4s strArray  # 查看4个字符串
```

## 5. 配置优化

### 创建 .gdbinit 文件
在主目录创建 `.gdbinit` 文件，添加常用配置：

```bash
set listsize 20
set print pretty on
set confirm off
```

这样每次启动 GDB 都会自动加载这些设置。
