#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main() {


    int ne;
    string s;
    cin >> ne >> s;
    int ans = 1;
    for (int i = 0;i < ne - 1;i++)
    {

        if (s[i] != s[i + 1])
        {
            ans++;
        }
    }
cout << ans;
}