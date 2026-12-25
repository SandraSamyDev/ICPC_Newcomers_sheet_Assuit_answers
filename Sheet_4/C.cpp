#include <iostream>
#include <string>
using namespace std;
int main()
{
	string n1, n2;
		getline(cin, n1);
		getline(cin, n2);
		if (n1.size() < n2.size())
		{
			swap(n1, n2);
		}
		for (int i = 0;i < n1.size();i++) 
		{
			if (n1[i] > n2[i])
			{
				cout << n2;
				return 0;
			}
			else if(n1[i] < n2[i])
			{
				cout << n1;
				return 0;
			}
		}
		cout << n1;
}