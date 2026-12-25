#include <iostream>
#include <string>
using namespace std;
int main()
{
    string s;
    getline(cin, s);
    bool flag = false;
    int words = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == ' ' || s[i] == '?' || s[i] == ',' || s[i] == '!'||s[i] == '.')
        {
            flag = false;
        }
        else
        {
            if (!flag)
            {

                    words++;
                    flag = true;
            }
        }
    }
    cout << words;
}