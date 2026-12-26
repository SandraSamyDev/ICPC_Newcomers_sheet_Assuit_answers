#include <iostream>
#include <climits>
using namespace std;

void result(int aa,char cc)
{
    for (int i = 1;i <= aa;i++)
    {
        cout << cc << " ";
}
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int a;
        char c;
        cin >> a >> c;
        result(a, c);
            cout << endl;

    }

}
