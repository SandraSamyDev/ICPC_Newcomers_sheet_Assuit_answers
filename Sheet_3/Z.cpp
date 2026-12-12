#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int ne, t;
    int num;
    cin >> ne >> t;
    long long arr[ne];

    for (int i = 0; i < ne; i++)
    {
        cin >> arr[i];
    }
    sort(arr, arr+ne);
    while (t--)
    {
        int low = 0;
        int high = ne - 1;
        bool flag = false;
        cin >> num;
        while (low <= high)
        {
            int mid = low + (high - low) / 2;
            if (arr[mid] == num)
            {
                flag = true;
                break;
            }
            else if (arr[mid] > num)
            {
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }
        if (flag)
        {
            cout << "found" << endl;
        }
        else{
            cout << "not found" << endl;

        }
    }
}
