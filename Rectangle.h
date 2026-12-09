#ifndef RECTANGLE_H
#define RECTANGLE_H

class Rectangle {
    double width{};
    double length{};

public:
    Rectangle();

    void setlength(double l);
    void setwidth(double w);

    double getwidth() const;
    double getlength() const;
    double getArea() const;
};

#endif