#include <iostream>
#include <vector>
#include <cmath>
#include <iomanip>
using namespace std;

struct Point {
    double x, y;
};

double distance(Point p1, Point p2) {
    return sqrt(pow(p2.x - p1.x, 2) + pow(p2.y - p1.y, 2));
}

int main() {
    Point p1, p2, p3, p4;
    cin >> p1.x >> p1.y >> p2.x >> p2.y >> p3.x >> p3.y >> p4.x >> p4.y;
    double w = distance(p1, p2);
    double h = distance(p2, p3);
    const double PI = acos(-1.0);
    double area = (PI * w * h) / 4.0;
    cout << fixed << setprecision(8) << area << endl;
}