#include <bits/stdc++.h>
using namespace std;

class Complex {

    private :
    int real;

    // public:

    friend void setValue (Complex &c,int x);

    friend void print (Complex c);

};

void setValue (Complex &c, int x){
        c.real = x;
}

void print (Complex c) {
        cout<<endl<<c.real<<endl;
}
int main () {

    Complex c;
    setValue(c,9);
    print(c);

}