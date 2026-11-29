#include <iostream>
using namespace std;

struct Point {
    int x;
    int y;
};

int main() {
    Point p1;
    cout << "Enter coordinates (x and y): ";
    cin >> p1.x >> p1.y;

    cout << "Coordinates are: (" << p1.x << ", " << p1.y << ")" << endl;

    return 0;
}
