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
    void fun(int a) {            // method hiding 
        cout << "I am B" << endl;
    }
};
int main () {

    B o1;
    o1.fun(9);

    return 0;
}