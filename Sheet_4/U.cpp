#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    string s;
    cin >> s;

    for (int i = 0; i < s.size(); i++) {
        s[i] = tolower(s[i]);
    }
    int* arr = new int[5]();

    for (int i = 0; i < s.size(); i++) {
        if (s[i] == 'e')
        {
            arr[0]++;
        }
        else if (s[i] == 'g')
        {
            arr[1]++;

        }
        else if (s[i] == 'y')
        {
            arr[2]++;

        }
        else if (s[i] == 'p')
        {
            arr[3]++;

        }
        else if (s[i] == 't')
        {
            arr[4]++;

        }
    }
    int ans = arr[0];
    for (int i = 1;i < 5;i++)
    {
        if (arr[i]<ans)
            {
            ans = arr[i];
            }
    }


    cout << ans;

    return 0;
}