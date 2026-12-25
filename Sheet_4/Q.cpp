#include <iostream>
#include <algorithm>
#include <sstream>
using namespace std;

int main() {
    string s;
    getline(cin, s);
    stringstream ss(s);
    string w;
    bool firstWord = true;  

    while (ss >> w) {
        if (!firstWord) {
            cout << " ";  
        }
        for (int i = w.size() - 1; i >= 0; i--) {
            cout << w[i];
        }
        firstWord = false;  
    }
}