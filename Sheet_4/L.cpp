#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main()
{

    int ne, q;
    string s;
    string req;
    cin >> ne >> q >> s;
    while (q--)
    {
        int a, b;
        cin >> req;
        if (req == "substr")
        {
            cin >> a >> b;
            if (a > b)
                swap(a, b);
            cout << s.substr(a - 1, b - a + 1) << endl;
        }
        else if (req == "sort")
        {
            cin >> a >> b;
            if (a > b)
                swap(a, b);
            sort(s.begin() + a - 1, s.begin() + b);
        }
        else if (req == "pop_back")
        {
            s.pop_back();
        }
        else if (req == "back")
        {
            cout << s.back() << endl;
        }
        else if (req == "front")
        {
            cout << s.front() << endl;
        }
        else if (req == "reverse")
        {
            cin >> a >> b;
            if (a > b)
                swap(a, b);
            reverse(s.begin() + a - 1, s.begin() + b);
        }
        else if (req == "print")
        {
            cin >> a;
            cout << s[a - 1] << endl;
        }
        else if (req == "push_back")
        {
            char x;
            cin >> x;
            s.push_back(x);
        }
    }
}