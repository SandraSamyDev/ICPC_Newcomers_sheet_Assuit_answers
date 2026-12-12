#include <iostream>
using namespace std;

int main() {
	int ne, t;
	int num;
	cin >> ne >> t;
	long long a, b;

	long long prefixsum[ne + 1]={};

	for (int i = 0;i < ne;i++)
	{
		cin >> num;
		prefixsum[i + 1] = prefixsum[i] + num;
	}

	while (t--)
	{
	
		cin >> a >> b;

		long long s = prefixsum[b] - prefixsum[a-1];
	
		cout << s << endl;
		

	
	}
	}
