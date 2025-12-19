#include <bits/stdc++.h>
using namespace std;


class Complex {
    
    public :
    int real;
    int img;

    static Complex create (int a , int b) {
        return Complex (a,b);
    }

    
    private:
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

    Complex c1 = Complex:: create(2,3);

    cout << c1.real << "  " << c1.img << endl;
    cout << endl;

    return 0;
}