// Алгоритмізація та програмування
// Лабораторна робота № 9.2.1 (варіант 9)
// Мамчур Богдан Тарасович ІК-12
// Варіант 9
// обчислити w = max^2(x * y^3, x + z), якщо Z > 5, або w = min(x - y * z, x * y + z), якщо Z <= 5

#include <iostream>
#include "Header.h"

using namespace std;

int main() {
    double x, y, z, w;

    // введення вхідних даних з клавіатури
    cout << "Input x: ";
    cin >> x;
    cout << "Input y: ";
    cin >> y;
    cout << "Input z: ";
    cin >> z;

#if IS_GREATER(Z, 5)
    // гілка компілюється, якщо макрос Z > 5: w = max^2(x * y^3, x + z)
    {
        
        double a = x * CUBE(y);
        double b = x + z;
        w = SQR(MAX(a, b));
    }
#else
    // гілка компілюється, якщо макрос Z <= 5: w = min(x - y * z, x * y + z)
    {
        
        double a = x - y * z;
        double b = x * y + z;
        w = MIN(a, b);
    }
#endif

    
    PRINT_RES(w);

    return 0;
}
