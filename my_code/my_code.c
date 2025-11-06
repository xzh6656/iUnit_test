#include "my_code.h"

// 🔹 全局静态变量 (只能在当前文件内访问)
static int s_operation_counter = 0;     // 操作计数器
static char s_app_name[] = "MathUtils"; // 应用名称

// 🔹 全局常量定义
const double E = 2.7182818284;          // 自然常数
const int ARRAY_SIZE = 50;              // 数组大小

// 🔹 静态函数 (只能在当前文件内访问)
static void increment_counter(void) {
    s_operation_counter++;
    printf("[DEBUG] 操作计数: %d\n", s_operation_counter);
}

// 🔹 计算圆面积
double calculate_circle_area(double radius) {
    if (radius < 0) {
        printf("错误: 半径不能为负数\n");
        return -1.0;
    }
    
    increment_counter();
    double area = CIRCLE_AREA(radius);
    
    printf("半径: %.2f, 面积: %.2f\n", radius, area);
    return area;
}

// 🔹 计算阶乘
int factorial(int n) {
    if (n < 0) {
        printf("错误: 阶乘不能为负数\n");
        return -1;
    }
    if (n > MAX_VALUE) {
        printf("错误: 数值超过最大值 %d\n", MAX_VALUE);
        return -1;
    }
    
    increment_counter();
    
    int result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    
    printf("%d! = %d\n", n, result);
    return result;
}

// 🔹 打印全局信息
void print_global_info_1(void) {
    printf("=== 全局信息 ===\n");
    printf("应用名称: %s\n", s_app_name);
    printf("圆周率 PI: %.10f\n", PI);
    printf("自然常数 E: %.10f\n", E);
    printf("数值范围: %d ~ %d\n", MIN_VALUE, MAX_VALUE);
    printf("数组大小: %d\n", ARRAY_SIZE);
    printf("操作计数: %d\n", s_operation_counter);
    printf("================\n");
}

void print_global_info_2(void) {
    printf("=== 全局信息 ===\n");
    printf("应用名称: %s\n", s_app_name);
    printf("圆周率 PI: %.10f\n", PI);
    printf("自然常数 E: %.10f\n", E);
    printf("数值范围: %d ~ %d\n", MIN_VALUE, MAX_VALUE);
    printf("数组大小: %d\n", ARRAY_SIZE);
    printf("操作计数: %d\n", s_operation_counter);
    printf("================\n");
}

// 🔹 获取计数器值
int get_counter_value(void) {
    return s_operation_counter;
}