#ifndef GEOMETRIC_FIGURE_H
#define GEOMETRIC_FIGURE_H

// Абстрактний базовий клас
class GeometricFigure {
protected:
    double centerX;       // Координата X центра фігури
    double centerY;       // Координата Y центра фігури
    double rotationAngle; // Кут повороту у градусах
    double scaleFactor;   // Масштабний фактор
    bool isVisible;       // Стан видимості фігури

public:
    // Конструктор та віртуальний деструктор
    GeometricFigure(double x = 0.0, double y = 0.0, double angle = 0.0, double scale = 1.0);
    virtual ~GeometricFigure();

    // Інтерфейсна частина)
    virtual void show() = 0; // Показати фігуру на екрані
    virtual void hide() = 0; // Зробити фігуру невидною

    // Базові віртуальні методи трансформації
    virtual void rotate(double angle);
    virtual void move(double dx, double dy);
    virtual void setScale(double scale);
};

#endif // GEOMETRIC_FIGURE_H