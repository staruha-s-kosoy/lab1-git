// Лабораторная работа № 1. Вариант 7.
// Выполнил: Гордеев И.И., группа ПИ-63.
#include <iostream>
#include <cmath>
using namespace std;
// ===== Расчётные функции варианта =====
// Гипотенуза прямоугольного треугольника со сторонами a и b
double hypotenuse(double a, double b) {
	return std::sqrt(a * a + b * b);
}
// Площадь прямоугольного треугольника со сторонами a и b
double rightTriangleArea(double a, double b) {
	return a * b / 2;
}
// ===== Главная функция: меню =====
int main() {
	int choice;
	double a, b;
	do {
		cout << "\n*** Калькулятор. Вариант N7 ***\n";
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
			cout << "(2. Площадь) Введите катеты a и b (см): ";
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