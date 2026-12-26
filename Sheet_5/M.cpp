#include <iostream>
#include <climits>
#include <iomanip>
using namespace std;

void result(int t, int arr1[])
{
    int c = 0;
    for (int i = 0;i < t;i++)
    {
        bool d = 1;
        for (int j = 0;j < i;j++)
        {
            if (arr1[i] == arr1[j])
            {
                d = 0;
                break;
            }

        }
        if (d)
        {
            c++;
        }
    

    }
    cout << c;
}

int main()
{
    int t;

    cin >> t;
   int arr1[t];
 

    for (int i=0;i<t;i++)
    {
        cin >> arr1[i];
        
    }

    result(t,arr1);

}
