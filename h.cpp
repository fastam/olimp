#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    vector<int> result;
    for (int i = n; i >= 1; i--) {
        int runner = i;
        int wins = a[i - 1];
        auto it = result.begin() + (result.size() - wins);
        result.insert(it, runner);
    }
    for (int i = 0; i < n; i++) {
        cout << result[i] << (i == n - 1 ? "" : " ");
    }
    cout << endl;
}