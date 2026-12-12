#include <iostream>
using namespace std;
int main()
{
	int t, ne;
	cin >> ne >> t;
	int arr[ne];
	int count[t+1]={};
	for (int i = 0;i < ne;i++)
	{
		cin >> arr[i];
	}
	for (int i = 0;i < ne;i++)
	{
		count[arr[i]]++;
	}
	for (int i = 1;i <= t;i++)
	{

		cout << count [i] << endl;
	}

}