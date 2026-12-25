#include <iostream>
#include <cmath>
#include <string>
#include <climits>
using namespace std;

int main()
{
    string s;
    cin >> s;

    int arr[26];
    for (int i = 0; i < 26; i++)
    {
        cin >> arr[i];
    }

    for (int i = 0; i < s.size(); )
    {
        if (s[i] != '?')
        {
            i++;
            continue;
        }

        int l = i;

        while (i < s.size() && s[i] == '?')
        {
            i++;
        }

        int r = i - 1;

        long long char_min = LLONG_MAX;
        int best = 0;

        int n1 = -1, n2 = -1;

        if (l > 0)
            n1 = s[l - 1] - 'a';

        if (i < s.size())
            n2 = s[i] - 'a';

        for (int j = 0; j < 26; j++)
        {
            long long sum = 0;

            if (n1 != -1)
                sum += abs((long long)arr[n1] - arr[j]);

            if (n2 != -1)
                sum += abs((long long)arr[j] - arr[n2]);

            if (sum < char_min)
            {
                char_min = sum;
                best = j;
            }
        }

        for (int k = l; k <= r; k++)
        {
            s[k] = char(best + 'a');
        }
    }

    long long ans = 0;

    for (int i = 0; i + 1 < s.size(); i++)
    {
        int num1 = s[i] - 'a';
        int num2 = s[i + 1] - 'a';

        ans += abs((long long)arr[num1] - arr[num2]);
    }

    cout << ans << endl;
    cout << s;
}