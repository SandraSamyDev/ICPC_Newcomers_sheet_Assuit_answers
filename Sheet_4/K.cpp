#include <iostream>
#include <string>
using namespace std;
int main()
{
    int t, small, big;

    string s, n;
    cin >> t;
    while (t--)
    {
        bool f = 0;
        cin >> s >> n;
        if (s.size() > n.size())
        {
            small = n.size();
            big = s.size();
        }
        else
        {
            small = s.size();
            big = n.size();
            f = 1;
        }
        for (int i = 0; i < small; i++)
        {
            cout << s[i] << n[i];
        }

        for (int i = small; i < big; i++)
        {
            if (f)
                cout << n[i];
            else
                cout << s[i];
        }
        cout << endl;
    }
}