#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() = 0;
    virtual void move() = 0;
};

class Dog : public Animal {
public:
    void sound() {
        cout << "Dog barks" << endl;
    }
    void move() {
        cout << "Dog runs on 4 legs" << endl;
    }
};

class Bird : public Animal {
public:
    void sound() {
        cout << "Bird chirps" << endl;
    }
    void move() {
        cout << "Bird flies" << endl;
    }
};

int main() {
    Animal* animals[2];
    animals[0] = new Dog();
    animals[1] = new Bird();

    for (int i = 0; i < 2; i++) {
        animals[i]->sound();
        animals[i]->move();
        cout << "---------" << endl;
    }

    
    delete animals[0];
    delete animals[1];
    return 0;
}
