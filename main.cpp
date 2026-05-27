#include <iostream>
#include <cmath>

using namespace std;

int main() {
    float xa, ya, xb, yb, xc, yc;
    float side_ab, side_bc, side_ca;
    float perimeter, area, s;

    cout << "=== Калькулятор площади и периметра треугольника ===" << endl;
    cout << endl;

    cout << "Введите координаты точки A (x y): ";
    cin >> xa >> ya;

    cout << "Введите координаты точки B (x y): ";
    cin >> xb >> yb;

    cout << "Введите координаты точки C (x y): ";
    cin >> xc >> yc;

    cout << endl;

    // Вычисление длин сторон по формуле расстояния
    side_ab = sqrt(pow(xb - xa, 2) + pow(yb - ya, 2));
    side_bc = sqrt(pow(xc - xb, 2) + pow(yc - yb, 2));
    side_ca = sqrt(pow(xa - xc, 2) + pow(ya - yc, 2));

    // Вычисление периметра
    perimeter = side_ab + side_bc + side_ca;

    // Вычисление площади по формуле Герона
    s = perimeter / 2.0;
    area = sqrt(s * (s - side_ab) * (s - side_bc) * (s - side_ca));

    // Вывод результатов
    cout << "Результаты:" << endl;
    cout << "Сторона AB = " << side_ab << endl;
    cout << "Сторона BC = " << side_bc << endl;
    cout << "Сторона CA = " << side_ca << endl;
    cout << "Периметр = " << perimeter << endl;
    cout << "Площадь = " << area << endl;

    return 0;
}