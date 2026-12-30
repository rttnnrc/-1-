#include <iostream>
#include <iomanip>
#include <clocale>



int main()
{
	std::setlocale(LC_ALL, ".UTF-8");
	using namespace std;
int a, b, c;
cout << "введите число,месяц,год" << endl;
cin >> a >> b >> c;
if (c <= 0) {
	cout << "дата не корректна" << endl;
}
else if (b <= 0 || b > 12) {
	cout << "дата не корректна" << endl;
}
else if (a <= 0) {
	cout << "дата не корректна" << endl;
}
else if ((b == 1 || b == 3 || b == 5 || b == 7 || b == 8 || b == 10 || b == 12) && a > 31) {
	cout << "дата не корректна" << endl;
}
else if ((b == 4 || b == 6 || b == 9 || b == 11) && a > 30) {
	cout << "дата не корректна" << endl;
}
else if (b == 2 && ((c % 4 == 0 && c % 100 != 0) || c % 400 == 0) && a > 29) {
	cout << "дата не корректна" << endl;
}
else if (b == 2 && !((c % 4 == 0 && c % 100 != 0) || c % 400 == 0) && a > 28) {
	cout << "дата не корректна" << endl;
}
else {
	cout << "дата корректна" << endl;
}
return 0;
}