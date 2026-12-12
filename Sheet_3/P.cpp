#include <iostream>
#include <climits>
#include <algorithm>
using namespace std;
int main()
{
	int ne, c = 0;
	bool f = 1;
	cin >> ne;
	int* arr = new int[ne];
	for (int i = 0;i < ne;i++)
	{
		cin >> arr[i];
		if (arr[i] % 2 != 0)
		{
			f = 0;
		}
	}
	while (f)
	{
		for (int j = 0;j < ne;j++)
		{
			arr[j] /= 2;
		}
		c++;
		for (int j = 0;j < ne;j++)
		{
			if (arr[j] % 2 != 0)
			{
				f = 0;
				break;
			}
		}
		if (f==0)
		{
			break;
		}

	}
	cout << c;
}