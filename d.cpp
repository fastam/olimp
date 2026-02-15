#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    int n9 = 9 * n / 10;
    int n11 = 11 * n / 10;
    for (int x = 0; x <= n; x++) {
        int mins = max(0, abs(x - n9));
        int maxs = min({n, x + n9, n11 - x});
        cout << mins << " " << maxs << endl;
    }
}