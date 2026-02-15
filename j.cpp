#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

struct Point {
    long long x, y;
};

int main() {
    int n;
    cin >> n;
    vector<Point> points(n);
    for (int i = 0; i < n; i++) {
        cin >> points[i].x >> points[i].y;
    }
    if (n == 2) {
        long long a = points[1].x - points[0].x;
        long long b = points[1].y - points[0].y;
        long long c1 = -(a * points[0].x + b * points[0].y);
        long long c2 = -(a * points[1].x + b * points[1].y);
        cout << a << " " << b << " " << c1 << endl;
        cout << a << " " << b << " " << c2 << endl;
        return 0;
    }
    long long maxd = -1;
    int besti = -1, bestj = -1;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            long long dx = points[j].x - points[i].x;
            long long dy = points[j].y - points[i].y;
            long long curd = dx * dx + dy * dy;
            if (curd > maxd) {
                maxd = curd;
                besti = i;
                bestj = j;
            }
        }
    }
    Point pi = points[besti];
    Point pj = points[bestj];
    long long a = pj.x - pi.x;
    long long b = pj.y - pi.y;
    long long c1 = -(a * pi.x + b * pi.y);
    long long c2 = -(a * pj.x + b * pj.y);
    cout << a << " " << b << " " << c1 << endl;
    cout << a << " " << b << " " << c2 << endl;
    return 0;
}