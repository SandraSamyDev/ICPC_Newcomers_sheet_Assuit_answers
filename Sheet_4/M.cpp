#include <iostream>
#include <string>

using namespace std;

int main()
{
	string s, hello = "hello",ans;
	int letter = 0;
	cin >> s;
	for (int i = 0;i < s.size();i++)
	{

			if (s[i] == hello[letter])
			{
				ans.push_back(s[i]);
				letter++;
			}

		
	}
	if (hello == ans)
	{
		cout << "YES";
	}
	else
	{
		cout << "NO";
	}


}