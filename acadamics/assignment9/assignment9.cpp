#include <bits/stdc++.h>
using namespace std;
int fac (int n) {
    if (n < 0) {
        throw -1;
    }
    if (n == 0) {
        return 1;
    }
    return n * fac(n - 1);
}

int divi (int n, int m) {
    if (m == 0) {
        throw -1;
    }
    return n / m;
}
int main () {
    try {
        int n,m;
        cin >> n>> m;
        cout << "The division is :" << divi(n,m);
    }
    catch (int i) {
        if (i == 0) {
            cout << "Cannot divide by zero." << endl;
        }
        if (i == -1) {
            cout << "Factorail of negative numbers is not possible." << endl;
        }
    }

    // cout << x;

}