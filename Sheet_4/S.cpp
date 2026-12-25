#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    string s;
    cin >> s;

    vector<string> parts;
    int balance = 0;
    int start = 0;

    for (int i = 0; i < s.size(); i++) {
        if (s[i] == 'L')
            balance++;
        else
            balance--;

        if (balance == 0) {
            parts.push_back(s.substr(start, i - start + 1));
            start = i + 1;
        }
    }

    cout << parts.size() << endl;
    for (string p : parts)
        cout << p << endl;
}
