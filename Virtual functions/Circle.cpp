#include "Circle.h"
#include <iostream>

Circle::Circle(double x, double y, double r, double angle, double scale)
    : GeometricFigure(x, y, angle, scale), radius(r > 0 ? r : 1.0) {
}

void Circle::show() {
    isVisible = true;
    std::cout << "Круг показано на екрані\n"
        << "Центр: (" << centerX << ", " << centerY << ")\n"
        << "Базовий радіус: " << radius << " (Ефективний з урахуванням масштабу: " << radius * scaleFactor << ")\n"
        << "Кут повороту: " << rotationAngle << " град.\n"
        << "Масштаб: x" << scaleFactor << "\n\n";
}

void Circle::hide() {
    if (isVisible) {
        isVisible = false;
        std::cout << "Зображення круга з центром (" << centerX << ", " << centerY << ") прибрано з екрана.\n\n";
    }
    else {
        std::cout << "Круг вже невидимий.\n\n";
    }
}

double Circle::getArea() const {
    double effectiveRadius = radius * scaleFactor;
    return 3.141592653589793 * effectiveRadius * effectiveRadius;
}