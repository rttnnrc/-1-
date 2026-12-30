#include <iostream>
#include <clocale>
int main1()
{

    using namespace std;
    setlocale(LC_ALL, ".UTF-8");
    float x, y;
    cout << "Введите координаты x и y" << endl;
    cin >> x >> y;

    if (abs(x) + abs(y) == 1)
        cout << "Лежат на границе" << endl;
    else {
        cout << "Не лежат на границе" << endl;
        return 0;
    }

}