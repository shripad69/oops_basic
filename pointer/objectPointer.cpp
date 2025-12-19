#include <bits/stdc++.h>
using namespace std;


class Complex {
    public :
    int real;
    int img;

    Complex () {

    }

    Complex (int a, int b) {
        this -> real = a;
        this -> img = b;
    }

    Complex (Complex * c) {
        this -> real = c->real;
        this -> img = c->img;
    }

    ~ Complex () {
        
    }

};

int main () {

    cout << endl;

    Complex c1;
    Complex * c;  // a pointer to the object
    c = &c1;

    cout << c -> real << "  " << c -> img << endl;
    cout << endl;

    return 0;
}