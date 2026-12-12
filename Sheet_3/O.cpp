#include <iostream>
using namespace std;
int main()
{
    int num;
    cin >> num;
    long long  total;
    long long prev = 0;
    long long next = 1;
    if (num == 1)
    {
        cout << prev;
        return 0;
    }
    if (num == 2)
    {
        cout << next;
        return 0;
    }
    for (int i =3 ; i <= num; i++)
    {
        total = prev + next;

        prev = next;
        next = total;
    }
    cout << total;
}