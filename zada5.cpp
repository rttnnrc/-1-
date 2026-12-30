#include <iostream>
#include <iomanip>
#include <clocale>
#include <cctype>

int main()
{
	std::setlocale(LC_ALL, ".UTF-8");
	using namespace std;
	int a;
	float d;
	char b;

	cout << "введите тип авто" << endl;
	cin >> b;
	cout << "Введите колво часов" << endl;
	cin >> a;
	b = tolower(b);
	switch (b)
		
	{
	case 'm':
		d = 20;
		if (a > 5)
			d = 5*d + 1.15 * d * (a-5);
		else {
			d = 20;
			d = d * a;
		}
		cout << d << "  рублей" << endl;
		break;
	case 'c':
		d = 50;
		d = d * a;
		cout << d << "  рублей" << endl;
		break;

	case 't':
		d = 100;
		d = d * a;
		cout << d << "  рублей" << endl;
		break;

	}
	return 0;
}