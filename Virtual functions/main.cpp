#include <iostream>
#include <clocale>
#include "Circle.h"
#include "Windows.h"

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);


    double x, y, r;

    std::cout << "=== Створення об'єкта 'Круг' ===\n";
    std::cout << "Введіть початкову координату X центра: ";
    std::cin >> x;
    std::cout << "Введіть початкову координату Y центра: ";
    std::cin >> y;

    // Перевірка, щоб радіус був додатним
    do {
        std::cout << "Введіть радіус круга (> 0): ";
        std::cin >> r;
        if (r <= 0) {
            std::cout << "Радіус повинен бути більшим за 0.\n";
        }
    } while (r <= 0);

    // Створення динамічного об'єкта через покажчик на абстрактний базовий клас
    GeometricFigure* figure = new Circle(x, y, r);

    int choice = -1;
    while (choice != 0) {
        std::cout << "\n Меню керування фігурою\n"
            << "1. Показати фігуру на екрані\n"
            << "2. Зробити фігуру невидною\n"
            << "3. Пересунути фігуру на вектор\n"
            << "4. Повернути фігуру на кут\n"
            << "5. Змінити масштабний фактор\n"
            << "0. Вийти з програми\n"
            << "Ваш вибір: ";
        std::cin >> choice;
        std::cout << "\n";

        switch (choice) {
        case 1:
            figure->show();
            break;

        case 2:
            figure->hide();
            break;

        case 3: {
            double dx, dy;
            std::cout << "Введіть зміщення по X (dx): ";
            std::cin >> dx;
            std::cout << "Введіть зміщення по Y (dy): ";
            std::cin >> dy;
            figure->move(dx, dy);
            break;
        }

        case 4: {
            double angle;
            std::cout << "Введіть кут повороту у градусах: ";
            std::cin >> angle;
            figure->rotate(angle);
            break;
        }

        case 5: {
            double scale;
            std::cout << "Введіть новий масштабний фактор (> 0): ";
            std::cin >> scale;
            figure->setScale(scale);
            break;
        }

        case 0:
            std::cout << "Завершення роботи програми\n";
            break;

        default:
            std::cout << "Введіть число від 0 до 5.\n";
            break;
        }
    }

    // Звільнення виділеної пам'яті
    delete figure;

    return 0;
}