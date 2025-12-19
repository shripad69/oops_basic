#include <bits/stdc++.h>
using namespace std;


void copyMovies () {
    ifstream inputFile ("first.txt");

    string word;
    int count = 0;
    while (inputFile >> word) {
        if (word == "monkey") {
            count++;
        }
    }

    cout << count << endl;

    inputFile.close();
}

int main () {
    copyMovies ();
}