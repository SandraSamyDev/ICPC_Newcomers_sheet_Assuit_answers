#include <iostream>
#include <climits>
#include <iomanip>
#include <vector>
using namespace std;

void result(int ne,int a,int b,vector<vector<int>>& arr)
{

        for (int j = 0;j < ne;j++)
        {
            int temp = arr[a-1][j];
            arr[a-1][j] = arr[b-1][j];
            arr[b-1][j] = temp;

        }
    for (int i = 0;i < ne;i++)
    {
  
        int temp = arr[i][a-1];
        arr[i][a-1] = arr[i][b-1];
        arr[i][b-1] = temp;
          
        }

    for (int i = 0;i < ne;i++)
    {
       
        for (int j = 0;j < ne;j++)
        {

            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

int main()
{
    int ne;
    int a, b;
    cin >> ne >> a >> b;
    vector<vector<int>> arr(ne, vector<int>(ne));
    for (int i=0;i<ne;i++)
    {
        for (int j = 0;j < ne;j++)
        {

            cin >> arr[i][j];
        }
    }
    result(ne, a,b,arr);

}