#include <iostream>
#include <string>
using namespace std;
int main()
{
	string n1;
	getline(cin, n1);
			for (int i = 0;i < n1.size();i++)
			{
				if (n1[i] == ',')
				{
					cout << " ";
				}
				else if (isupper(n1[i]))
				{
					cout << (char) tolower(n1[i]);
				}
				else
				{
					cout << (char)toupper(n1[i]);
				}
			}

}