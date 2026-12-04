#include "GeometricFigure.h"
#include <iostream>
#include <cmath>

GeometricFigure::GeometricFigure(double x, double y, double angle, double scale)
    : centerX(x), centerY(y), rotationAngle(angle), scaleFactor(scale), isVisible(false) {
}

GeometricFigure::~GeometricFigure() {}

void GeometricFigure::rotate(double angle) {
    rotationAngle += angle;
    rotationAngle = std::fmod(rotationAngle, 360.0);
    if (rotationAngle < 0) rotationAngle += 360.0;
    std::cout << "Фігуру повернуто на " << angle << " град. Поточний кут: " << rotationAngle << " град.\n";
}

void GeometricFigure::move(double dx, double dy) {
    centerX += dx;
    centerY += dy;
    std::cout << "Фігуру пересунуто на вектор (" << dx << ", " << dy << "). Новий центр: (" << centerX << ", " << centerY << ").\n";
}

void GeometricFigure::setScale(double scale) {
    if (scale > 0) {
        scaleFactor = scale;
        std::cout << "Масштаб змінено на " << scaleFactor << ".\n";
    }
    else {
        std::cout << "Помилка: масштаб повинен бути більшим за 0!\n";
    }
}