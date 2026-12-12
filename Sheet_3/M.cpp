#include <iostream>
#include <climits>
using namespace std;
int main()
{
	int ne;
	int max = INT_MIN, min = INT_MAX;
	int max_pos, min_pos;
	cin >> ne;
	int *arr = new int[ne];
	for (int i = 0; i < ne; i++)
	{
		cin >> arr[i];
	}
	for (int i = 0; i < ne; i++)
	{
		if (arr[i] > max)
		{
			max = arr[i];
			max_pos = i;
		}

		if (arr[i] < min)
		{
			min = arr[i];
			min_pos = i;
		}
	}
swap(arr[min_pos], arr[max_pos]);


	for (int i = 0; i < ne; i++)
	{
		cout << arr[i] << " ";
	}
}