

#include <iostream>
#include <clocale>
int main()
{

    using namespace std;
    setlocale(LC_ALL, ".UTF-8");
    int x;
    cout << "Введите число" << endl;
    cin >> x;

    if ((x % 3 == 0) && (x % 5==0) && (x % 10 != 0))
        cout << "Верно" << endl;
    else {
        cout << "Неверно" << endl;
        return 0;
    }

}