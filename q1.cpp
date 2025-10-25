#include <iostream>
using namespace std;

class Rectangle {
private:
    double length;
    double width;

public:
    void setValues(double l, double w) {
        length = l;
        width = w;
    }

    double getLength() { return length; }
    double getWidth() { return width; }

    double area() {
        return length * width;
    }
};

int main() {
    Rectangle rect;
    rect.setValues(5.0, 3.0);

    cout << "Length: " << rect.getLength() << endl;
    cout << "Width: " << rect.getWidth() << endl;
    cout << "Area of Rectangle: " << rect.area() << endl;

    return 0;
}
