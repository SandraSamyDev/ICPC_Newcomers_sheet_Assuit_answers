#include <iostream>

using namespace std;

void allnumbers(int x)
{
    for (int i = 1;i <= x;i++)
    {
        cout << i;
        if (i != x)
        {
            cout << " ";
        }
    }

}

int main()
{
    int a;
    cin >> a;
    allnumbers(a);

}