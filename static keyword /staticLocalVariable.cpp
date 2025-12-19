#include <bits/stdc++.h>
using namespace std;

static int z; // static global variable

void fun () {
    int x = 0;
    static int y = 0; // static local variable

    x++;
    y++;

    cout<<x<<endl<<y<<endl<<z<<endl<<endl;

}
int main () {
    fun();
    fun(); 
    fun();   
}