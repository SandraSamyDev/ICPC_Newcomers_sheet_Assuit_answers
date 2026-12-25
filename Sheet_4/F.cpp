#include <iostream>
#include <string>
using namespace std;
int main()
{
	int t;
	cin >> t;
	string n1;

	while (t--)
	{
		int sum = 0;
		cin >> n1;
		if (n1.size() <= 10)
		{
			cout << n1 << endl;
		}
		else
		{
			cout << n1[0]<<n1.size()-2<< n1[n1.size() - 1] << endl;

		}

	}
}