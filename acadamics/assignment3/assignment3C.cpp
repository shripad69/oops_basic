#include <bits/stdc++.h>
using namespace std;

class Volume {
public:
    // Function to calculate the volume of a cube
    double volume(double side) {
        return pow(side, 3);
    }

    // Function to calculate the volume of a box
    double volume(double length, double width, double height) {
        return length * width * height;
    }

    // Function to calculate the volume of a cylinder
    double volume(double radius, double height) {
        return M_PI * pow(radius, 2) * height;
    }
};

int main() {
    Volume vc;

    cout << "Volume of Cube: " << vc.volume(9) << endl;
    cout << "Volume of Box: " << vc.volume(9,8,7) << endl;
    cout << "Volume of Cylinder: " << vc.volume(4,5) << endl;

    return 0;
}
