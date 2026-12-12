#include <iostream>
#include <cmath>
using namespace std;

	int main() {
		int t, n;
		cin >> t;
		int* arr = new int [t];
		for (int i = 0;i < t;i++)
		{
			cin >> n;
			if (n <= 10)
			{
				arr[i] = n;
				cout << "A[" << i << "] = " << arr[i] << endl;
				
			}
		}


		return 0;
	}