#include <bits/stdc++.h>
using namespace std;

void generateBit(char c) {
    
}

int main() {
    string letter; getline(cin, letter);
    for (int i = 0; i <= letter.size(); i++) {
        if (isdigit(letter[i])) {
            cout << "#" << letter[i];
        }
        else if (letter[i] == ' ') {
            cout << "0";
        }
        else if (letter[i] == '.') {
            cout << ".";
        }
        else if (isalpha(letter[i])) {
            generateBit(letter[i]);
        }
    }

    return 0;
}