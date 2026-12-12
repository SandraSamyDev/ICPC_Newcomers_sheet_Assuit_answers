#include <iostream>
#include <climits>
using namespace std;

	int main() {
		int t, n, p;
		int min = INT_MAX;
		cin >> t;
		int c = 0;
		int arr[t];
		for (int i = 1;i <=t;i++)
		{
			cin >> n;
			if (n < min)
			{
				min = n;
				
				arr[i+1] = i;
				p = i + 1;
				
			}
		}
		cout << min << " " << arr[p];


		return 0;
	}