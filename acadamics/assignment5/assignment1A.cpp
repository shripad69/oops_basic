#include <bits/stdc++.h>
using namespace std;

class A {
    private : 
    int a ;
    public :

    virtual void fun () {
        cout << "I am A" << endl;
    }
    A () {

    }
    A (int x) {
        a = x;
        cout << "A : " << a <<  endl;
    }
};

class B : public A {
    private :
    int b ;
    public :
    void fun () {
        cout << "I am B" << endl;
    }
    B (int y,int z) : A(y) {
        b = z;
        cout << "B : " << b << endl;
    }
    B () {

    }
    
};
int main () {
    A *p1;
    B b1;

    p1 = & b1;

    p1 -> fun();
}