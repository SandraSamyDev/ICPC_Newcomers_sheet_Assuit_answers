#include <iostream>
#include <string>
using namespace std;
int main() {
    string n1;
    cin >> n1;
    int arr[26]={};
        for (int i=0;i<n1.size();i++)
        {
            int place=n1[i]-'a';
            arr[place]++;
        }
        for (int i=0; i<26;i++)
        {
            if (arr[i]!=0)
            cout <<char(i+'a')<<" : "<<arr[i]<<endl;
            
            
        }

    return 0;
}