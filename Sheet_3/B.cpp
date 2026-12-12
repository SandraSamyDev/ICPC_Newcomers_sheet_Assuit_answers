#include <iostream>

using namespace std;
int main (){
int n;
int findnum;
cin >> n;
int arr[n];
for (int i =0 ;i < n ;i++){
    cin >> arr[i];

}
cin >> findnum;
for (int i =0 ;i < n ;i++){
    if (arr[i]==findnum){
        cout << i;
        return 0;
    }

}
cout << -1;

}