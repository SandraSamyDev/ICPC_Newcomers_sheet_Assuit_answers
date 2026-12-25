#include <iostream>
#include <string>
using namespace std;
int main()
{
	string n1, n2;
		getline(cin, n1);
		getline(cin, n2);
		cout << n1.size() << " " << n2.size() << endl;
		cout << n1 + n2 << endl;
		swap(n1[0], n2[0]);
		cout << n1 << " " << n2;
}