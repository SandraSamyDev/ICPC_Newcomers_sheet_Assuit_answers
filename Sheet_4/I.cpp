#include <iostream>
#include <string>
using namespace std;
int main()
{
	string n1;
	getline(cin, n1);
	int n = n1.size()-1;
	
	for (int i = 0;i < n1.size();i++)
	{
		if (n1[n--] != n1[i])
		{
			cout << "NO";
			return 0;
		}
		
	}
	cout << "YES";
}