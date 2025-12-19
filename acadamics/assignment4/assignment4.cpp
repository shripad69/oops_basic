#include <bits/stdc++.h>
using namespace std;

class Str {
    private :
    char * s;
    public :
    Str (const char * str = "") {
        s  = new char [strlen(str) + 1];
        strcpy(s,str);
    }
    Str (const Str & s2) {
        s = new char [strlen(s2.s) + 1];
        strcpy(s,s2.s);
    }
    Str operator + (const Str temp) {
        Str ans;
        ans.s = new char [strlen(s) + strlen(temp.s) + 1];
        strcpy(ans.s,s);
        strcat(ans.s,temp.s);
        return ans;
    }

    void print() {
        cout << s << endl;
    }
};
int main () {
    Str s1 ("hello");
    Str s2 ("World");

    Str s3 = s1 + s2;
    s3.print();
}