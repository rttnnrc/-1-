#include <iostream>
#include <clocale>
#include <cctype>
int main()
{

    using namespace std;
    setlocale(LC_ALL, ".UTF-8");
    char x;
    int y, a, b, c, d;
    cout << "Введите тип фигуры (k)-круг (t)-треугольник (p)-прямоугольник" << endl;
    cin >> x;
    x = tolower (x);
    switch (x)
    {
    case 'k':
        cout << "Введите радиус" << endl;
        cin >> y;
        cout << 2 * 3.14 * y << endl;
        break;
    case 't':
        cout << "Введите длины сторон" << endl;
        cin >> a >> b >> c;
        cout << a+b+c << endl;
        break;
    case 'p':
        cout << "Введите длины сторон " << endl;
        cin >> a >> b >> c >> d; 

        cout << a + b + c + d << endl;
        break;
    default:
        cout << "Вы ввели неверную фигуру" << endl;

    }
        return 0;
    

}