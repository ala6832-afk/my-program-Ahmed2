#include <iostream>
using namespace std;

class Animal {
public:
    string name, color;
    void display() {
        cout << "Animal: " << name << ", Color: " << color << endl;
    }
};

class Dog : public Animal {
public:
    string breed;
    void show() {
        cout << "Dog: " << name << ", Color: " << color << ", Breed: " << breed << endl;
    }
};

int main() {
    Animal a1{"Lion", "Brown"};
    a1.display();

    Dog d1;
    d1.name = "Buddy";
    d1.color = "Black";
    d1.breed = "German Shepherd";
    d1.show();

    return 0;
}