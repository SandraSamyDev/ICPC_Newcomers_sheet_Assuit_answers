#include <iostream>
using namespace std;

int main()
{
	int n, m, s;
	cin >> n >> m;
	int arr[n][m];
	for (int i = 0;i < n;i++)
	{
		for (int j = 0;j < m;j++)
		{
			cin >> arr[i][j];
		}

	}
	cin >> s;
	for (int i = 0;i < n;i++)
	{
		for (int j = 0;j < m;j++)
		{
			if (arr[i][j] == s)
			{
				cout << "will not take number";
				return 0;
			}

		}

	}
	
		cout << "will take number";
	
	




}