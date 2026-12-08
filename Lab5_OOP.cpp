#include <iostream>
#include <stdexcept>
#include "Circle.h"
#include "Disk.h"
#include "Cylinder.h"
#include "square.h"
#include "cube.h"
using namespace std;

int main()
{
	setlocale(LC_ALL, "Ukrainian");

	try {
		cout << "Створення об'єктів" << endl;
		Circle* shapes[3];

		cout << "Коло: " << endl;
		shapes[0] = new Circle(5);
		cout << "Круг: " << endl;
		shapes[1] = new Disk(5);
		cout << "Циліндр: " << endl;
		shapes[2] = new Cylinder(5, 10);

		cout << "пізнє зв'язування: shapes[i]->print()" << endl;
		for (int i = 0; i < 3; i++) {
			shapes[i]->print();
			cout << endl;
		}

		cout << "Ті самі виклики - різні результати" << endl;
		for (int i = 0; i < 3; i++)
		{
			cout << shapes[i]->getName() << ": "
				<< "довжина кола = " << shapes[i]->calculateCircumference() << ", "
				<< "площа = " << shapes[i]->calculateArea() << ", "
				<< "об'єм = " << shapes[i]->calculateVolume() << endl;
		}

		cout << endl << "Віртуальний і звичайний метод через Circle*" << endl;
		for (int i = 0; i < 3; i++)
		{
			cout << "getName() [virtual]: " << shapes[i]->getName()
				<< " | getNameNonVirtual(): " << shapes[i]->getNameNonVirtual() << endl;
		}

		cout << endl << "Видалення об'єктів" << endl;
		for (int i = 0; i < 3; i++)
		{
			cout << "delete shapes[" << i << "]:" << endl;
			delete shapes[i];
		}
	}
	catch (exception& e) {
		cout << e.what() << endl;
	}

	cout << endl << ".Некоректні дані" << endl;
	try {
		Cylinder bad(5, -3);
	}
	catch (exception& e) {
		cout << e.what() << endl;
	}




	try {
		cout << "Створення об'єктів" << endl;
		Square* shapes[2];

		cout << "Квадрат:" << endl;
		shapes[0] = new Square(5);
		cout << "Куб:" << endl;
		shapes[1] = new Cube(5);
	}
	catch (exception& e)
	{
		cout << e.what() << endl;
	}

	return 0;
}