#include <bits/stdc++.h>
using namespace std;


class A {
    public : 
    int a;
    virtual void fun () {
        cout << "I am A" << endl;
    }
    void gun () {
        cout << "I am gun A" << endl;
    }
};

class B : public A {
    public :
    int b;
    void fun() {            // method hiding 
        cout << "I am B" << endl;
    }
    void gun () {
        cout << "I am gun B" << endl;
    }
};

int main () {

    A o1;
    o1.fun();
    o1.gun();

    cout << "\n\n";

    B o2;
    o2.fun();
    o2.gun();

    cout << "\n\n";

    B o3;
    B * p3 = & o3;
    o2.fun();
    o2.gun();

    cout << "\n\n";

    B o4;
    A * p4 = & o4;
    o2.fun();
    o2.gun();

    cout << "\n\n";


    return 0;
}