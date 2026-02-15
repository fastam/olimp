#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n, p;
    cin >> n >> p;
    double pay = (static_cast<double>(n) * p * 55) / 1000.0;
    cout << fixed << setprecision(4) << pay << endl;
}