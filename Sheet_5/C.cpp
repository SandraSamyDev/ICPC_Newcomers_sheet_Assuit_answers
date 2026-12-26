#include <iostream>
using namespace std;
int c = 0;
int arr[100];

int odd(int x)
{
    if (x % 2 != 0)
        return true;
    else
        return false;

    }
void bin(int x)
{
 

    while (x!=0)
    {
        arr[c] = x % 2;
        c++;
        x /= 2;
    }
    c--;

}
int palindrome ()
{
    for (int i = 0;i < (c+1)/2;i++)
    {
        if (arr[i] != arr[c - i])
            return 0;

}
    return 1;

}

int main() {
    int a;
    cin >> a;
        if (odd(a))
        {
            bin(a);
            if (palindrome())
            {
                cout << "YES";

            }
            else
                cout << "NO";
    } else
        cout << "NO";
}