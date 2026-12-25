#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main() {

	string s;
	int q;
	cin >> q >> s;
	string original = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
	string key =      "PgEfTYaWGHjDAmxQqFLRpCJBownyUKZXkbvzIdshurMilNSVOtec#@_!=.+-*/";
	if (q == 1)
	{
		for (int i = 0;i < s.size();i++)
		{
			for (int j = 0;j < original.size();j++)
			{
				if (s[i] == original[j])
				{
					s[i] = key[j];
					break;
				}
			}

		}
		cout << s;
		return 0;
	}
	else
	{
		for (int i = 0;i < s.size();i++)
		{
			for (int j = 0;j < key.size();j++)
			{
				if (s[i] == key[j])
				{
					s[i] = original[j];
					break;
				}
			}


		}
		cout << s;
		return 0;
	}

}