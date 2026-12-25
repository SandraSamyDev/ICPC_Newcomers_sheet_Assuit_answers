#include <iostream>
#include <algorithm>
#include <cctype>
#include <stdio.h>
#include <bits/stdc++.h>
#include <string>


using namespace std;

int main(void){
    string codeLine;
    int newL =1;

    while (getline(cin,codeL)) {
        bool flag =0;
        if(codeL.size() == 0 || codeL == " "){
			continue;
		}
		for (int i=0; i<codeL.size(); i++) {
            if (codeL[i] =='/' && codeL[i+1] =='/' && newL) {
                break;
            }
            else if (codeL[i] == '/' && codeL[i+1] == '*'){
                i++;
                newL =0;
            }
            else if (codeL[i] == '*' && codeL[i+1] == '/'&& !newL){
                i++;
                newL = 1;
            } else if (newL == 1) {
                cout<<codeL[i];
                flag=1;
            }
		}
		if (flag ==1  && newL ==1) {
            cout <<endl;
		}
    }

}




