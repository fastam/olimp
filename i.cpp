#include <iostream>
#include <vector>
#include <numeric>
using namespace std;

int main() {
    int fval;
    cin >> fval;
    if (fval == 0) {
        int n;
        cin >> n;
        long long sum = 0;
        for (int i = 0; i < n; i++) {
            int card;
            cin >> card;
            sum += card;
        }
        long long rems = sum % n;
        int k = (rems + 2) % n;
        if (k == 0) {
            k = n;
        }
        cout << k << endl;
    }
    else {
        int k = fval;
        int m;
        cin >> m;
        int n = m + 1;
        long long vsum = 0;
        for (int i = 0; i < m; i++) {
            int card;
            cin >> card;
            vsum += card;
        }
        long long vrem = vsum % n;
        int trem = (k - 2 - vrem + n + n) % n;
        int guess;
        if (trem == 0) {
            guess = n;
        } else {
            guess = trem;
        }
        cout << guess << endl;
    }
}