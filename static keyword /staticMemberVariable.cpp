#include <bits/stdc++.h>
using namespace std;

class Complex {

    private :
    int real;
    static int img;

    public :
    void setRoi (int x) {
        Complex :: img = x;
    }

    void getRoi () {
        cout<<endl<<endl<<Complex :: img<<endl<<endl;
    }

};

int Complex:: img = 0;

int main() {
    
    Complex c1;
    c1.setRoi(68);
    c1.getRoi();

    return 0;
}