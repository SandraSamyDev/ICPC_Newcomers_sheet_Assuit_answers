#include <iostream>
#include <climits>
#include <iomanip>
using namespace std;

void result(int t,int arr1[],int arr2[])
{
    for (int i = 0;i < t;i++)
    {
        cout << arr2[i] << " ";

    }
    for (int i = 0;i < t;i++)
    {
        cout << arr1[i] << " ";

    }
}

int main()
{
    int t;
    int a, b;
    cin >> t;
   int arr1[t];
   int arr2[t];

    for (int i=0;i<t;i++)
    {
        cin >> arr1[i];
        
    }
    for (int i = 0;i < t;i++)
    {
        cin >> arr2[i];

    }
    result(t,arr1,arr2);

}