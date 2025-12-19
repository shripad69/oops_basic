#include <bits/stdc++.h>
using namespace std;

// template <class int> 
class Vector {
    private :
    int * arr;
    int size ;
    int capacity;

    public :
    Vector (int x) {
        capacity = x;
        size = 0;
        arr = new int[size];
    }

    void push_back(int p) {
        if (size == capacity) {

            capacity = 2 * capacity;
            int * arr2 = new int [capacity];

            for (int i = 0; i < size; i++) {
                arr2[i] = arr[i];
            }

            arr2[size++] = p;

            delete[]arr;
            arr= arr2;
            return;
        }
        arr[size++] = p;
    }
};