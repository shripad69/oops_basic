#include <bits/stdc++.h>
using namespace std;


class A {
    public : 
    int a;
    void fun () {
        cout << "I am A" << endl;
    }
};

class B : public A {
    public :
    int b;
    virtual void fun() {            // method hiding 
        cout << "I am B" << endl;
    }
};
int main () {

    B o1;
    o1.fun();


    return 0;
}