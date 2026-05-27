// Программа для вычисления площади и периметра треугольника
// по трём заданным точкам на плоскости

#include <iostream>
#include <cmath>
#include <windows.h>

int main() {
    // Установка кодировки UTF-8 для корректного вывода русского текста
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    // Координаты точек A, B, C
    float xa, ya, xb, yb, xc, yc;

    // Ввод координат точки A
    std::cout << "Введите координаты точки A (x y): ";
    std::cin >> xa >> ya;

    // Ввод координат точки B
    std::cout << "Введите координаты точки B (x y): ";
    std::cin >> xb >> yb;

    // Ввод координат точки C
    std::cout << "Введите координаты точки C (x y): ";
    std::cin >> xc >> yc;

    // Вычисление длин сторон треугольника
    float ab = sqrt((xb - xa) * (xb - xa) + (yb - ya) * (yb - ya));
    float bc = sqrt((xc - xb) * (xc - xb) + (yc - yb) * (yc - yb));
    float ca = sqrt((xa - xc) * (xa - xc) + (ya - yc) * (ya - yc));

    // Вычисление периметра
    float perimeter = ab + bc + ca;

    // Вычисление полупериметра для формулы Герона
    float half_perimeter = perimeter / 2.0f;

    // Вычисление площади по формуле Герона
    float area = sqrt(half_perimeter *
                      (half_perimeter - ab) *
                      (half_perimeter - bc) *
                      (half_perimeter - ca));

    // Вывод результатов
    std::cout << "\n--- Результаты ---" << std::endl;
    std::cout << "Длины сторон треугольника:" << std::endl;
    std::cout << "  AB = " << ab << std::endl;
    std::cout << "  BC = " << bc << std::endl;
    std::cout << "  CA = " << ca << std::endl;
    std::cout << "Периметр треугольника: " << perimeter << std::endl;
    std::cout << "Площадь треугольника:  " << area << std::endl;

    return 0;
}