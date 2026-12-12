#include <iostream>
using namespace std;

int main() {
	int ne,n;
	cin >> ne;
	bool f = 0;
	int arr1[ne];
	int arr2[ne];

	for (int i = 0;i < ne;i++)
	{
		cin >> arr1[i];
	}
	for (int i = 0;i < ne;i++)
	{
		cin >> arr2[i];
	}


	for (int i = 0;i < ne;i++)
	{
        bool f=0;
		for (int j = 0;j < ne;j++)
		{
			if (arr1[i] == arr2[j])
			{
				f = 1;
				arr2[j] = 0;
				break;
			}
				
		}
		if (f == 0)
		{
			cout<<"no";
            return 0;
		}
	}

		cout << "yes";
		
	
	}