#include <bits/stdc++.h>
using namespace std;

class Student {
    private :
    int adm;
    char s[20];
    float eng,math,sci;
    float total;
    public:

    float ctotal () {
        return eng + math + sci;
    }

    void takeData () {
        cin >> adm;
        cin.ignore();
        cin.getline(s,20);
        cin >> eng >> math >> sci ;
        total = ctotal();
    }
};