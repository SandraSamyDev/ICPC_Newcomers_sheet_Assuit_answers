#include <iostream>
#include <climits>
using namespace std;

void result(int a, int arr[])
{
    int min = INT_MAX, max = INT_MIN;
    for (int i = 0; i < a; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }

        if (arr[i] < min)
        {
            min = arr[i];
        }
    }
    cout << min << " " << max;
}

int main()
{
    int ne;
    cin >> ne;
    int arr1[ne];
    for (int i = 0; i < ne; i++)
    {
        cin >> arr1[i];
    }
    result(ne, arr1);
}