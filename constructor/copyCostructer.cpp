#include <bits/stdc++.h>
using namespace std;


class Complex {
    public :
    int real;
    int img;

    // private

    Complex (int a, int b) {
        this -> real = a;
        this -> img = b;
    }

    Complex (Complex * c) {
        this -> real = c->real;
        this -> img = c->img;
    }

};

int main () {

    cout << endl;

    Complex c1(7,8);
    Complex c2 (c1);

    cout << c2.real << "  " << c2.img << endl;
    cout << endl;

    return 0;
}