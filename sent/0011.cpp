#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> vc;
    int count = 0;
    
    for (int i = 0; i < 10; i++) {
        int x;
        cin >> x;
        x = x % 42;
        bool checkpass = true;
        for (int j = 0; j < vc.size(); j++) {
            if (vc[j] == x) {
                checkpass = false;
            }
        }
        if (checkpass) {
            vc.push_back(x);
        }
    }
    while(vc.size()) {
        count++;
        vc.pop_back();
    }
    cout << count;

    return 0;
}