#include <iostream>
using namespace std;
class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }
    float add(float a, float b) {
        return a + b;
    }
};
class Shape {
public:
    virtual void area() {  
        cout << "Area of shape\n";
    }
};

class Circle : public Shape {
public:
    float radius;
    void area() override {
        cout << "Enter radius: ";
        cin >> radius;
        cout << "Area of Circle: " << 3.14 * radius * radius << endl;
    }
};

class Rectangle : public Shape {
public:
    float length, width;
    void area() override {
        cout << "Enter length & width: ";
        cin >> length >> width;
        cout << "Area of Rectangle: " << length * width << endl;
    }
};

int main() {
   
    Calculator c;
    cout << "Sum (int): " << c.add(5, 10) << endl;
    cout << "Sum (float): " << c.add(2.5f, 3.5f) << endl;
    
    Circle circle;
    Rectangle rect;
    cout << "\n--- Circle ---\n";
    circle.area();
    cout << "\n--- Rectangle ---\n";
    rect.area();

    return 0;
}
