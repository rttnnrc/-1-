#include <iostream>
#include <iomanip>
#include <clocale>



int main()
{
    std::setlocale(LC_ALL, ".UTF-8");
    using namespace std;

    int a, b, c;
    cout << "Введите длины сторон" << endl;
    cin >> a >> b >> c;
    if (((a + b) > c) && ((b + c) > a) && ((a + c) > b))
        cout << "Такой треугольник существует" << endl;
    else {
        cout << "Такого треугольника не существует" << endl;

    }
    int d = (a == b) + (b == c) + (a == c);
    switch (d) {
    case 1:
        cout << "Равнобедренный" << endl;
        break;
    case 3:
        cout << "Равносторонний" << endl;
        break;
    default:
        cout << "Произвольный" << endl;
        break;
    }
        
    return 0;
}