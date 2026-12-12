#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    int arr1[n], arr2[m];
    for (int i = 0; i < n; i++)
    {
        cin >> arr1[i];
    }
    for (int i = 0; i < m; i++)
    {
        cin >> arr2[i];
    }

    int pos = 0;
    for (int i = 0; i < m; i++)
    {
        bool flag = false;
        for (int j = pos; j < n; j++)
        {
            if (arr2[i] == arr1[j])
            {
                flag = true;
                pos = j+1;
                break;
            }
        }
        if (!flag)
        {
            cout << "NO";
            return 0;
        }
    }
    cout << "YES";
}