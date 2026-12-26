#include <iostream>
#include <climits>
#include <iomanip>
using namespace std;

void result(int ne, int sh, int arr[])
{

    for (int i = 0; i < sh; i++)
    {
        int temp1 = arr[ne - 1];

        for (int j = ne - 1; j > 0; j--)
        {

            arr[j] = arr[j - 1];
        }

        arr[0] = temp1;
    }
    for (int i = 0; i < ne; i++)
    {
        cout << arr[i] << " ";
    }
}

int main()
{
    int ne, sh;
    cin >> ne >> sh;
    int arr[ne];
    for (int i = 0; i < ne; i++)
    {
        cin >> arr[i];
    }
    result(ne, sh, arr);
}
