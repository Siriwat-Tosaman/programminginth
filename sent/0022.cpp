#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n; cin >> n;
    if (n % 2 == 0) {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n-1; j++) {
                if (i + j == n/2 + 1 || i + j == n + n/2 || abs(i - j) == n/2 || abs(i - j) == n/2 -1) {
                    cout << "*";
                }
                else {
                    cout << "-";
                }
            }
            cout << endl;
        }
    }
    else {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                if (i + j == n/2 +2 || i + j == n + 1 + n/2 || abs(i - j) == n/2) {
                    cout << "*";
                }
                else {
                    cout << "-";
                }
            }
            cout << endl;
        }
    }

    return 0;
}