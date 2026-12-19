#include <iostream>
#include <string>
#include <bitset>

using namespace std;

wstring ToSystem(int n, int base) {
	if (n == 0) return L"0";
	wstring symbols = L"0123456789ABCDEF";
	wstring rem = L"";

	while (n > 0) {
		rem = symbols[n % base] + rem;
		n = n / base;
	}
	return rem;
}

int main()
{
	setlocale(LC_ALL, "Russian");

	int n;
	wcout << L"Введите число в десятичной системе: ";
	cin >> n;

	cout << "===============================";
	wcout << L"Первый способ";
	cout << "===============================" << endl;

	wcout << L"Введите число в десятичной системе: " << ToSystem(n, 2) << endl;
	wcout << L"Введите число в восьмиричной системе: " << ToSystem(n, 8) << endl;
	wcout << L"Введите число в шестнадцатиричной системе: " << ToSystem(n, 16) << endl;

	cout << "===============================";
	wcout << L"Второй способ";
	cout << "===============================" << endl;

	wcout << L"Введите число в десятичной системе: " << bitset<16>(n) << endl;
	wcout << L"Введите число в восьмиричной системе: " << oct << n << endl;
	wcout << L"Введите число в шестнадцатиричной системе: " << hex << n << endl;

	return 0;
}