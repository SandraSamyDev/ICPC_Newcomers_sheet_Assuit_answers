#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main() {


    int ne;
    cin >> ne;
    int arr[26] = { 0 };
    for (int i = 0;i < ne;i++)
    {
        char a;
        cin >> a;
        arr[(int)a - 97]++;
}
    for (int i = 0;i <= 25;i++)
    {
        while (arr[i] != 0)
        {
            cout << (char)(i + 97);
            arr[i]--;
        }
    }

}