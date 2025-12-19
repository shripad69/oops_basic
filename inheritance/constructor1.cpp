#include <bits/stdc++.h>
using namespace std;

class A {

    private:
    int a;

    public :
    A (int x) {
        a = x;
        cout << "I AM A" << a << endl;
    }

};

class B : public A {

    private :
    int b;

    public :
    B (int x ,int y) : A(x) {
        b = y;
        cout << "I am b " << b << endl;
    }

};



class C : public B {

    private :
    int c;

    public :
    C (int x, int y,int z) : B(x, y) {
        c = z;
        cout << "I am c " << c << endl;
    }

};

int main () {
    C o1 (1,2,3);

}