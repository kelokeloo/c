#include <math.h>
#include <stdio.h>


int read_num();
void factorial();
void isPrime_force();
void isPrime_sqrt();
void fibonacci();
int inner_fibonacci(int n);

int main(void) {
  while (1) {
    printf("请输入功能（1: 计算阶乘，2: 判断素数(暴力法)，3: "
           "判断素数(平方根法)，4: 计算斐波那契数列）: \n");
    int func = read_num();
    if (func == 1) {
      factorial();
    } else if (func == 2) {
      isPrime_force();
    } else if (func == 3) {
      isPrime_sqrt();
    } else if (func == 4) {
      fibonacci();
    }
  }
  return 0;
}

int read_num() {
  int n;
  scanf("%d", &n);
  return n;
}

void factorial() {
  printf("计算阶乘， 请你输入一个数字: ");
  int n = read_num();
  int result = 1;
  for (int i = 1; i <= n; i++) {
    result *= i;
  }
  printf("结果是: %d\n", result);
}

void isPrime_force() {
  printf("判断素数， 请你输入一个数字: ");
  int n = read_num();
  if (n <= 1) {
    printf("不是素数\n");
    return;
  }
  for (int i = 2; i < n; i++) {
    if (n % i == 0) {
      printf("不是素数, 因为%d可以被%d整除\n", n, i);
      return;
    }
  }
  printf("是素数\n");
}

void isPrime_sqrt() {
  printf("判断素数， 请你输入一个数字: ");
  int n = read_num();
  if (n <= 1) {
    printf("不是素数\n");
    return;
  }
  for (int i = 2; i <= sqrt(n); i++) {
    if (n % i == 0) {
      printf("不是素数, 因为%d可以被%d整除\n", n, i);
      return;
    }
  }
  printf("是素数\n");
}

void fibonacci() {
  printf("计算斐波那契数列， 请你输入一个数字: ");
  int n = read_num();
  int value = inner_fibonacci(n);
  printf("结果是: %d\n", value);
}

int inner_fibonacci(int n) {
  if (n == 0) {
    return 0;
  } else if (n == 1) {
    return 1;
  } else {
    return inner_fibonacci(n - 1) + inner_fibonacci(n - 2);
  }
}
