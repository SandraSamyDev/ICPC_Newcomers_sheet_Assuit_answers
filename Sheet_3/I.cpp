#include <iostream>
#include <climits>
using namespace std;
int main()
{
	int t;
	int n, s;

	cin >> t;

	while (t--)
	{

		cin >> n;
		int arr[n];

		for (int j = 0;j < n;j++)
		{
			cin >> arr[j];
		}
		int min = INT_MAX;
		for (int j = 0;j < n;j++)
		{
			for (int k = j + 1;k < n;k++)
			{


				s = arr[j] + arr[k] + k - j;
				if (s < min)
				{
					min = s;
				}
			}
		}
		cout << min << endl;

	}
}