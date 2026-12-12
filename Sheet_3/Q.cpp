#include <iostream>
#include <climits>
using namespace std;
int main()
{
    int t, n;
    cin >> t;

    while (t--)
    {

        cin >> n;
        int arr[n];
        int num_of_sub = n;

        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }

        bool f = 1;

        for (int i = 0; i < n; i++)
        {
            int max = arr[i];
            for (int j = i + 1; j < n; j++)
            {
                if (arr[j] < max)
                {
                    f = 0;
                    break;
                }
                else
                {   
                    num_of_sub++;
                    max = arr[j];
                }
            }
            if (f == 1)
            {

            }
        }
        cout << num_of_sub<<endl;
    }
}