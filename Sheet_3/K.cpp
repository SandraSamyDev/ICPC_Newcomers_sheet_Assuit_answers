#include <iostream>
#include <cmath>
using namespace std;

int main() {
	long long n,s = 0;
	string array;
	cin >> n >> array;
	if (array.size() == n)
	{
		
		for (int i = 0;i < n;i++)
		{
			s +=( array[i] - '0');
		}
		cout << s;
	}

}