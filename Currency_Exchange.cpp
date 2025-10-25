#include <iostream>

using namespace std;

void solve() {
    long long a1, b1, a2, b2;
    cin >> a1 >> b1 >> a2 >> b2;

    long long v1 = 5 * a1 + b1;
    long long v2 = 5 * a2 + b2;

    if (v1 < v2 || (v1 - v2) % 6 != 0) {
        cout << "No" << endl;
        return;
    }

    long long k = (v1 - v2) / 6;
    long long d = (a1 - a2) - k;

    if (d >= 0) {
        if (a1 >= d + k) {
            cout << "Yes" << endl;
        } else {
            cout << "No" << endl;
        }
    } else {
        if (b1 >= 5 * (-d) + k) {
            cout << "Yes" << endl;
        } else {
            cout << "No" << endl;
        }
    }
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
