#include <iostream>
#include <string>
#include <sstream>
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

wstring TrimZeros(const wstring& s) {
	size_t pos = s.find_first_not_of(L'0');
	if (pos == wstring::npos) return L"0";
	return s.substr(pos);
}

int main()
{
	setlocale(LC_ALL, "Russian");

	int n;
	wcout << L"Введите число в десятичной системе: ";
	if (!(cin >> n)) {
		wcout << L"Ошибка ввода: ожидается число." << endl;
		return 1;
	}
	if (n < 0) {
		wcout << L"Ошибка: ожидается неотрицательное число." << endl;
		return 1;
	}

	if (n == 0) {
		wcout << L"Двоичная:          0" << endl;
		wcout << L"Восьмеричная:      0" << endl;
		wcout << L"Шестнадцатеричная: 0" << endl;
		return 0;
	}

	wstring binManual = ToSystem(n, 2);
	wstring octManual = ToSystem(n, 8);
	wstring hexManual = ToSystem(n, 16);

	wstringstream ossBin;
	ossBin << bitset<16>(n);
	wstring binStream = TrimZeros(ossBin.str());

	wstringstream ossOct;
	ossOct << oct << n;
	wstring octStream = ossOct.str();

	wstringstream ossHex;
	ossHex << hex << uppercase << n;
	wstring hexStream = ossHex.str();

	wcout << L"===============================" << endl;
	wcout << L"Первый способ (вручную)" << endl;
	wcout << L"===============================" << endl;
	wcout << L"Двоичная:          " << binManual << endl;
	wcout << L"Восьмеричная:      " << octManual << endl;
	wcout << L"Шестнадцатеричная: " << hexManual << endl;

	wcout << L"===============================" << endl;
	wcout << L"Второй способ (потоки)" << endl;
	wcout << L"===============================" << endl;
	wcout << L"Двоичная:          " << binStream << endl;
	wcout << L"Восьмеричная:      " << octStream << endl;
	wcout << L"Шестнадцатеричная: " << hexStream << endl;

	wcout << L"===============================" << endl;
	wcout << L"Сравнение результатов" << endl;
	wcout << L"===============================" << endl;
	wcout << L"BIN: " << (binManual == binStream ? L"совпадают" : L"НЕ совпадают") << endl;
	wcout << L"OCT: " << (octManual == octStream ? L"совпадают" : L"НЕ совпадают") << endl;
	wcout << L"HEX: " << (hexManual == hexStream ? L"совпадают" : L"НЕ совпадают") << endl;

	return 0;
}