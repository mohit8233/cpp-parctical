#include <iostream>
#include <cmath>
using namespace std;

class Shape {
public:
    virtual void display() = 0; 
};

class Circle : public Shape {
public:
    void display() {
        cout << "This is a Circle" << endl;
    }
};

class Rectangle : public Shape {
public:
    void display() {
        cout << "This is a Rectangle" << endl;
    }
};

int main() {
    Shape* shapes[2];
    shapes[0] = new Circle();
    shapes[1] = new Rectangle();

    for (int i = 0; i < 2; i++) {
        shapes[i]->display();
    }

    
    delete shapes[0];
    delete shapes[1];
    return 0;
}
