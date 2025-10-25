#include <iostream>
#include <cmath>
using namespace std;

class Shape {
protected:
    string color;
    double area;

public:
    void setColor(string c) { color = c; }
    string getColor() { return color; }

    virtual void calculateArea() = 0; 
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(string c, double r) {
        color = c;
        radius = r;
    }

    void calculateArea() {
        area = 3.14 * radius * radius;
        cout << "Circle Color: " << color << ", Area: " << area << endl;
    }
};

class Rectangle : public Shape {
private:
    double length, width;

public:
    Rectangle(string c, double l, double w) {
        color = c;
        length = l;
        width = w;
    }

    void calculateArea() {
        area = length * width;
        cout << "Rectangle Color: " << color << ", Area: " << area << endl;
    }
};

int main() {
    Circle c("Red", 5);
    Rectangle r("Blue", 4, 6);

    c.calculateArea();
    r.calculateArea();
    return 0;
}
