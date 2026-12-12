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
		int* arr = new int[n];


		for (int i = 0;i < n;i++)
		{
			cin >> arr[i];
			
		}
		for (int i = 0;i < n;i++)
		{
			cout << arr[i] << " ";
		}
		for (int i = 0;i <n;i++)
		{
			int max = arr[i];
			for (int j = i+1;j <n;j++)
			{
				if (arr[j]>max)
					{
					max = arr[j];
					}
				cout << max << " ";
			}
			
		}
		cout << endl;
	}
	
}