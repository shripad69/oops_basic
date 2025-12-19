

#include <bits/stdc++.h>
using namespace std;

void upperCase () {
    ifstream inputFile ("first.txt");
    ofstream outputFile ("second.txt");

    if (!inputFile) {
        cout << "Error" << endl;
    }if (!outputFile) {
        cout << "Error" << endl;
    }

    string word;
    while (inputFile >> word) {
        for (auto & c : word) {
            toupper(c);
        }
        outputFile << word;
    }

}
int main () {
    upperCase();
    return 0;
}