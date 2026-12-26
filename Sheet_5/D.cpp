#include <iostream>
#include <cmath>
using namespace std;

bool prime(int x)

{
	if (x == 2)
	{
		return 1;
}
	else if (x == 1)
	{
		return 0;
	}
	int divide = sqrt(x);
		for (int i = 2;i <=divide;i++)
		{
			if (x % i == 0)
				return 0;
		}
	return 1;
}
int main()
{
	int t;
	cin >>t;
	while (t--)
	{
		int a;
		cin >> a;
		if (prime(a))
		{
			cout << "YES" << endl;
		}
		else
		{
			cout << "NO" << endl;
		}
	}
}