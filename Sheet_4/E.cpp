#include <iostream>
#include <string>
using namespace std;
int main()
{
	string n1;
	int sum = 0;
		getline(cin, n1);
		for (int i = 0;i < n1.size();i++)
		{
			sum += n1[i] - '0';
}
		cout << sum;
}