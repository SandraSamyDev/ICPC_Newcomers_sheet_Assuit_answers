#include <iostream>
#include <climits>
#include <iomanip>
#include <cmath>
using namespace std;

void max_min(int a, int arr[])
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
    cout << "The maximum number : " << max << endl;
    cout << "The minimum number : " << min << endl;
}

void prime(int num, int arr[])
{
    int numofprime = 0;

    for (int i = 0; i < num; i++)
    {
        if (arr[i] == 2)
        {
            numofprime++;
        }
        else if (arr[i] == 1)
        {
            continue;
        }
        else
        {
            bool f = 1;
            int divide = sqrt(arr[i]);
            for (int j = 2; j <= divide; j++)
            {
                if (arr[i] % j == 0)
                {
                    f = 0;
                }
            }
            if (f)
            {
                numofprime++;
            }
        }
    }

    cout << "The number of prime numbers : " << numofprime << endl;
}
void palindrome(int n, int arr[])
{
    int numofpal = 0;

    for (int i = 0; i < n; i++)
    {
        int temp = arr[i];
        int rev = 0;

        while (temp > 0)
        {
            rev = rev * 10 + temp % 10;
            temp /= 10;
        }

        if (arr[i] == rev)
        {
            numofpal++;
        }
    }

    cout << "The number of palindrome numbers : " << numofpal << endl;
}
void maxdiv(int num, int arr[])
{
    int max = INT_MIN;
    int ans = arr[0];

    for (int i = 0; i < num; i++)
    {
        int alldiv = 0;

        for (int j = 1; j <= arr[i]; j++)
        {
            if (arr[i] % j == 0)
            {
                alldiv++;
            }
        }

        if (alldiv > max || (alldiv == max && arr[i] > ans))
        {
            max = alldiv;
            ans = arr[i];
        }
    }

    cout << "The number that has the maximum number of divisors : " << ans << endl;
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
    max_min(ne, arr);
    prime(ne, arr);
    palindrome(ne, arr);
    maxdiv(ne, arr);
}
