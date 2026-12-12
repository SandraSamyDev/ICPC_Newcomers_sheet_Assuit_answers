#include <iostream>
#include <cmath>
using namespace std;

	int main() {
		int t, n;
		cin >> t;
		int arr[t];
		for (int i = 0;i < t;i++)
		{
			cin >> n;
			arr[i] = n;
		}
		for (int i =0;i<=t-1 ;i++)
		{
			if (arr[i] == arr[t - 1])
			{
                --t;
			}
			else
			{
					cout << "NO";
                    return 0;
			}
		}

			cout << "YES";

	}