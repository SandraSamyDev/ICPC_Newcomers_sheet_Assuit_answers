#include <iostream>
#include <climits>
#include <iomanip>
#include<vector>
using namespace std;

void result(int aa,vector<double> arr)
{
    double sum = 0;

    for (int i = 0;i < aa;i++)
    {
        sum += arr[i];
}
    double av = sum / aa;
    cout <<fixed<< setprecision(7) << av;
}

int main()
{
    int ne;
    cin >> ne;
   vector<double> arr(ne);
    for (int i=0;i<ne;i++)
    {
        cin >> arr[i];

    }
    result(ne, arr);

}
