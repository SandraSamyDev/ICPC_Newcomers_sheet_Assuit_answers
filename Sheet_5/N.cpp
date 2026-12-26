#include <iostream>
#include <climits>
#include <iomanip>
using namespace std;

void result(int ne, int arr[])
{
int Z=0;
    for (int i = 0; i < ne; i++)
    {
        if (arr[i] != 0)
        {
            cout << arr[i]<<" ";
        }
        else{
            Z++;
        }
    }

    for (int i = 0; i < Z; i++)
    {
        cout << 0 << " ";
    }
}

int main()
{
    int ne;
    cin >> ne;
    int arr[ne];
    for (int i = 0; i < ne; i++)
    {
        cin >> arr[i];
    }
    result(ne, arr);
}
