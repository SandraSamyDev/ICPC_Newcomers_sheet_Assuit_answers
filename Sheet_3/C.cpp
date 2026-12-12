#include <iostream>
#include <cmath>
using namespace std;

	int main() {
		int t;
		cin >> t;

		int* arr = new int [t];
		for (int i = 0;i < t;i++)
		{
			cin >> arr[i];
			if (arr[i] > 0)
			{
				cout << 1<<" ";
			}
			else if (arr[i] < 0)
				{
					cout << 2<<" ";
				}
			else
			{
				cout << 0<<" ";
			}
		}
	


		return 0;
	}