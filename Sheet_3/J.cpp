#include <iostream>
#include <climits>
using namespace std;
int main()
{
	int ne;
	cin >> ne;
	int o = 0;
	int min = INT_MAX;
	int arr[ne];
	for (int i = 0;i < ne;i++)
	{
		cin >> arr[i];
		if (arr[i] < min)
		{
			min = arr[i];
		}
	}
	for (int i = 0;i < ne;i++)
	{
		if (arr[i] == min )
		{
			++o;
		}
	}
	if (o % 2 == 0)
	{
		cout << "Unlucky";
	}
	else
		cout << "Lucky";
}