#include <iostream>
#include <climits>
#include <algorithm>
using namespace std;
int main()
{
    int row, col;
    int r, c;
    cin >> row >> col;
    char arr[row][col];
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cin >> arr[i][j];
        }
    }
    cin >> r >> c;

    if (r - 1 == 0)
    {

        if (c - 1 == 0)
        {
            if (arr[0][1] == '.' | arr[1][1] == '.' | arr[1][0] == '.')
            {
                cout << "no";
                return 0;
            }
        }
        if (c == col)
        {
            if (arr[0][c - 2] == '.' | arr[1][c - 2] == '.' | arr[1][c - 1] == '.')
            {
                cout << "no";
                return 0;
            }
        }
        else
        {
            if (arr[0][c - 2] == '.' | arr[0][c] == '.' | arr[1][c - 1] == '.' | arr[1][c] == '.' | arr[1][c - 2] == '.')
            {
                cout << "no";
                return 0;
            }
        }
    }

    if (r == row)
    {

        if (c - 1 == 0)
        {
            if (arr[r - 1][1] == '.' | arr[r - 2][1] == '.' | arr[r - 2][0] == '.')
            {
                cout << "no";
                return 0;
            }
        }
        if (c == col)
        {
            if (arr[r - 1][c - 2] == '.' | arr[r - 2][c - 2] == '.' | arr[r - 2][c - 1] == '.')
            {
                cout << "no";
                return 0;
            }
        }
        else
        {

            if (arr[r - 1][c] == '.' | arr[r - 1][c - 2] == '.' | arr[r - 2][c - 1] == '.' | arr[r - 2][c] == '.' | arr[r - 2][c - 2] == '.')
            {
                cout << "no";
                return 0;
            }
        }
    }

    if (c - 1 == 0)
    {
        if (arr[r - 2][0] == '.' | arr[r][0] == '.' | arr[r][1] == '.' | arr[r - 1][1] == '.' | arr[r - 2][1] == '.')
        {
            cout << "no";
            return 0;
        }
    }
    if (c == c)
    {
        if (arr[r][c-1] == '.' | arr[r - 2][c - 1] == '.' | arr[r][c - 2] == '.' | arr[r - 1][c-2] == '.' | arr[r - 2][c - 2] == '.')
        {
            cout << "no";
            return 0;
        }
    }

    for (int i=r-2;i<=r;i++){
        for (int j=c-2;j<=c;j++){
            if (i==(r-1)&&j==(c-1)){
                continue;
            }
            else{
                if (arr[i][j]=='.'){
                    cout <<"no";
                    return 0;
                }
            }
        }
    }
    cout <<"yes";
}