#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;

    int n = s.size();
    if (n < 2) {
        cout << s << endl;
        return 0;
    }

    string smallest = s;

    for (int i = 1; i < n; ++i) {
   
        string X = s.substr(0, i);
        string Y = s.substr(i);

     
        sort(X.begin(), X.end());
        sort(Y.begin(), Y.end());

    
        string combined = X + Y;

   
        if (combined < smallest) {
            smallest = combined;
        }
    }

    cout << smallest << endl;
    return 0;
}