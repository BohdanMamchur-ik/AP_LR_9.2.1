#pragma once
#include <iostream>
#include <cmath>

// Константа для умовної компіляції гілки (змініть на <= 5 для другої гілки)
#define Z 2

// Макроси порівняння (максимум та мінімум)
#define MAX(a, b) (((a) > (b)) ? (a) : (b))
#define MIN(a, b) (((a) < (b)) ? (a) : (b))

// Макрос визначення модуля (абсолютного значення)
#define ABS(x) (((x) < 0) ? -(x) : (x))

// Макроси піднесення до степеня та кореня
#define SQR(x) ((x) * (x))
#define CUBE(x) ((x) * (x) * (x))
#define POW(x, n) (std::pow((x), (n)))
#define SQRT(x) (std::sqrt(x))

// Логічні макроси
#define IS_GREATER(a, b) ((a) > (b))
#define IS_LESS_EQ(a, b) ((a) <= (b))

// Макрос виведення результатів (символ # перетворює ім'я аргументу на рядок)
#define PRINT_RES(var) std::cout << #var << " = " << (var) << std::endl