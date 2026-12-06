// Лабораторная работа № 1. Вариант N7.
// Выполнил: Гордеев, группа ПИ-63.
#include <iostream>
using namespace std;
// ===== Расчётные функции варианта =====
// Площадь прямоугольника со сторонами a и b
double rectangleArea(double a, double b) {
	return a * b;
}
// Периметр прямоугольника со сторонами a и b
double rectanglePerimeter(double a, double b) {
	return 2 * (a + b);
}
// Диагональ прямоугольника со сторонами a и b
double rectangleDiagonal(double a, double b) {
	return sqrt(a * a + b * b); // не забудьте #include <cmath>
}
// ===== Главная функция: меню =====
int main() {
	int choice;
	double a, b;
	do {
		cout << "\n=== Вариант N7: расчёты для прямоугольного треугольника ===\n";
		cout << "1. Гипотенуза (см)\n";
		cout << "2. Площадь\n";
		cout << "0. Выход\n";
		cout << "Выберите пункт: ";
		cin >> choice;
		switch (choice) {
		case 1:
			cout << "(1. Гипотенуза) Введите катеты a и b (см): ";
			cin >> a >> b;
			cout << "Гипотенуза = " << hypotenuse(a, b) << "см\n";
			break;
		case 2:
			cout << "(2. Гипотенуза) Введите катеты a и b (см): ";
			cin >> a >> b;
			cout << "Площадь = " << rightTriangleArea(a, b) << "см^2\n";
			break;
		case 0:
			cout << "Работа завершена.\n";
			break;
		default:
			cout << "Такого пункта нет.\n";
		}
	} while (choice != 0);
	return 0;
}