#include <iostream>
using namespace std;

	int main() {
		int t, n, p;
		cin >> t;
		int c = 0;
		int arr[t];
		for (int i = 0;i < t;i++)
		{
			cin >> n;
			arr[i] = n;
			
		}
		for (int i = t-1;i >=0;i--)
		{
			cout << arr[i] << " ";
		}


		return 0;
	}