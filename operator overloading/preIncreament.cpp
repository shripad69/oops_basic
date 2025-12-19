#include <iostream>
using namespace std;



class Complex {

    public :
    int real;
    int img;

    Complex operator ++(int) {  // Dummy parameter to differentiate between post and pre increament
        Complex temp;
        temp.real = real++;
        temp.img = img++;
        return temp;
    }

    void print () {
        cout<<endl<<"Real : "<<real<<endl<<"Img : "<<img<<endl;
    }
};



int main () {

    Complex c1,c2,c3;
    c1.real = 6;
    c1.img = 9;

    c1.print();

    c2 = c1++;
    c1.print();
    c2.print();

}