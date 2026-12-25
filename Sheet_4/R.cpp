#include <iostream>
#include <algorithm>
#include <sstream>
using namespace std;

int main()
{
    int num;
    string s;
    int sum = 0;
    cin >> num >> s;
    bool flag = true;
    for (int i = 0; i < num; i++)
    {
        if (i == num - 1)
        {
            flag = false;
        }
        if (s[i] == 'V')
            sum += 5;
        else if (s[i] == 'W')
            sum += 2;
        else if (s[i] == 'X')
            if (!flag)
            {
                continue;
            }
            else
                s[i + 1] = 'S';
        else if (s[i] == 'Y')
        {
            char x = s[i + 1];
            s.push_back(x);
            s[i + 1] = 'S';
            num++;
        }
        else if (s[i] == 'Z')
        {
            if (!flag)
            {
                continue;
            }
            else if (s[i + 1] == 'W')
            {
                sum /= 2;
                s[i + 1] = 'S';
            }
            if (s[i + 1] == 'V')
            {
                sum /= 5;
                s[i + 1] = 'S';
            }
        }
        else if (s[i + 1] == 'S')
        {
            continue;
        }
    }
    cout << sum;
}