#include <bits/stdc++.h>
using namespace std;

class A {

    private:
    int a;

    public :
    A (int x) {
        a = x;
        cout << "I AM A" << endl;
    }

};

class B  : public A{

    private :
    int b;

    public :
    
    B (int x, int y) : A (x)  {
        b = y;
        cout << "I AM B" << endl;
    }

};

int main () {

    B obj1 (2,3);
       
    return 0;
}