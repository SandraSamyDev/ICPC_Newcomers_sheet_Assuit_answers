#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int t, n;
    cin >> t;
    int arr[t];
    for (int i = 0; i < t; i++)
    {
        cin >> n;
        arr[i] = n;
    }
    for (int i = 0; i <= t - 1; i++)
    {
        for (int j = 0; j < t - 1 - i; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
    for (int i = 0; i < t; i++)
    {
        cout << arr[i] << " ";
    }
}