#include <iostream>
#include <string>
using namespace std;
int main()
{
	int t;
	cin >> t;
	while (t--)
	{
		bool f = 0;
		string n1;
		cin >> n1;
		for (int i = 1;i < n1.size() - 1;i++)
		{
			if (n1[i] != n1[i - 1] && n1[i] != n1[i + 1])

			{
				f = 1;
				break;
			}

		}
		if (f)
		{
			cout << "Good" << endl;

		}
		else
			cout << "Bad" << endl;

	}
}