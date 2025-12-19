#include <bits/stdc++.h>
using namespace std;

template <class T> 
class Stack {
    private :
    T * arr;
    int top ;
    int capacity;

    public :
    Stack (int size) {
        arr = new T[size];
        capacity = size;
        top = -1;
    }

    void push (T x) {
        if (top == capacity - 1) {
            cout << "Stack is overflow." << endl;
        }
        else {
            arr[++top] = x;
        }
    }
    T pop () {
        if (top == -1) {
            cout << "Stack is undeflow." << endl;
        }
        else {
            return arr[top--];
        }
    }
    T peek () {
        return arr[top];
    }
    int size () {
        return top + 1;
    }
};

int main () {
    Stack <int>  s1(5);
}