#include <iostream>
#include <string>
#include <stdexcept>
#include "findElement.h"
#include "vectorTemplate.h"
using namespace std;

void printResult(int index) {
	if (index == -1)
		cout << "не знайдено(-1)" << endl;
	else
	{
		cout << "знайдено, індекс = " << index << endl;
	}
}

int main()
{
	setlocale(LC_ALL, "Ukrainian");
	cout << "Завдання 1: пошук елемента в неупорядкованому масиві" << endl;

	int numbers[] = { 7 ,3,9,1,5 };
	cout << "int, шукаємо 9:";
	printResult(findElement(numbers, 5, 9));
	cout << "int, шукаємо 4:";
	printResult(findElement(numbers, 5, 4));

	double values[] = { 1.5, 2.5, 3.5 };
	cout << "double, шукаємо 2.5: ";
	printResult(findElement(values, 3, 2.5));

	char letters[] = { 'a', 'b', 'c', 'd' };
	cout << "char, шукаємо 'c':   ";
	printResult(findElement(letters, 4, 'c'));

	string names[] = { "Оля", "Іван", "Петро" };
	cout << "string, шукаємо Іван: ";
	printResult(findElement(names, 3, string("Іван")));


	cout << endl << "Завдання 2. Шаблонний клас Vector<T, N>" << endl;

	Vector<int, 5> a;
	a[0] = 4; a[1] = -2; a[2] = 9; a[3] = 0; a[4] = 6;

	Vector<int, 5> b;
	b[0] = 1; b[1] = 1; b[2] = 1; b[3] = 1; b[4] = 1;

	cout << "a = " << a << endl;
	cout << "b = " << b << endl;

	Vector<int, 5> sum = a + b;
	cout << "a + b = " << sum << endl;

	cout << "Максимум a = " << a.findMax() << ", мінімум a = " << a.findMin() << endl;

	Vector<double, 2> p;
	p[0] = 3; p[1] = 4;
	cout << "Норма вектора " << p << " = " << p.euclideanNorm() << endl;

	a.sort();
	cout << "a після sort() = " << a << endl;

	Vector<int, 5> c;
	c = a;
	c[0] = 100;
	cout << "c = a, потім c[0] = 100:" << endl;
	cout << "  a = " << a << endl;
	cout << "  c = " << c << endl;

	try {
		a[5] = 1;
	}
	catch (exception& e) {
		cout << e.what() << endl;
	}

	Vector<double, 3> d;
	cout << endl << "Введіть 3 дійсні числа через пробіл: ";
	cin >> d;
	cout << "Ви ввели: " << d << endl;
	cout << "Норма = " << d.euclideanNorm() << endl;

	Vector<float, 3> f;
	f[0] = 1; f[1] = 2; f[2] = 2;
	cout << endl << "Вектор float " << f << ", норма = " << f.euclideanNorm() << endl;

	cout << endl;
	Vector<char, 2> digits;
	digits[0] = 3; digits[1] = 4;
	cout << "Норма цифр = " << digits.euclideanNorm() << endl;

	Vector<char, 3> chars;
	chars[0] = 'a'; chars[1] = 'b'; chars[2] = 'c';
	cout << endl << "Вектор символів " << chars << endl;
	cout << chars.euclideanNorm() << endl;

	return 0;
}

//Таблиця символів
//написати спеціалізацію char для евклідової норми