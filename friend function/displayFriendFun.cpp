#include <iostream>
using namespace std;


class Complex {

    private :

    int real;
    int img;

    public :

    Complex operator ++(int) {  // Dummy parameter to differentiate between post and pre increament

        Complex temp;
        temp.real = real++;
        temp.img = img++;
        return temp;

    }

    Complex operator += (Complex temp) {

        real = real + temp .real;
        img = img + temp.img;
        return temp;

    }

    friend void print(Complex c);

    friend void set(Complex &C, int real ,int img);
    

};


void print (Complex temp) {

    cout<<"Real"<<temp.real<<"\n"<<"Img"<<temp.img<<endl<<endl<<endl;

}


void set(Complex& c, int x ,int y){

    c.real = x;
    c.img = y;

}



int main () {
    cout<<endl<<endl<<endl;

    Complex c1;
    set(c1,3,4);
    print(c1);

    Complex c2;
    set(c2,4,5);
    print(c2);

    c1 += c2;

    print(c1);

    

    cout<<endl<<endl<<endl;
}