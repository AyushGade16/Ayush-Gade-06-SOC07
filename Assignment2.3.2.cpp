#include <iostream>
using namespace std;

class B;

class A {
    int x;
public:
    A(int a) { x = a; }
    friend void compare(A, B);
};

class B {
    int y;
public:
    B(int b) { y = b; }
    friend void compare(A, B);
};

void compare(A a, B b) {
    if (a.x > b.y)
        cout << "x is greater" << endl;
    else if (b.y > a.x)
        cout << "y is greater" << endl;
    else
        cout << "both are equal" << endl;
}

int main() {
    A a(11);
    B b(29);
    compare(a, b);

    return 0;
}   
