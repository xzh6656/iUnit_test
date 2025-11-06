#ifndef MATH_UTILS_H
#define MATH_UTILS_H

#include <stdio.h>

// 🔹 宏定义
#define PI 3.1415926535
#define MAX_VALUE 100
#define MIN_VALUE 0
#define SQUARE(x) ((x) * (x))           // 带参数的宏
#define CIRCLE_AREA(r) (PI * SQUARE(r)) // 嵌套宏

// 🔹 全局常量声明 (extern)
extern const double E;                   // 自然常数
extern const int ARRAY_SIZE;             // 数组大小

// 🔹 函数声明
double calculate_circle_area(double radius);
int factorial(int n);
void print_global_info_1(void);
void print_global_info_2(void);
int get_counter_value(void);

#endif // MATH_UTILS_H