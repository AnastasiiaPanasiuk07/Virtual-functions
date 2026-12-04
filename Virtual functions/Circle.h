#ifndef CIRCLE_H
#define CIRCLE_H

#include "GeometricFigure.h"

// Похідний клас "Круг"
class Circle : public GeometricFigure {
private:
    double radius; // Базовий радіус круга

public:
    // Конструктор
    Circle(double x, double y, double r, double angle = 0.0, double scale = 1.0);

    // Перевизначення віртуальних методів
    void show() override;
    void hide() override;

    // Додатковий метод для обчислення площі
    double getArea() const;
};

#endif // CIRCLE_H
