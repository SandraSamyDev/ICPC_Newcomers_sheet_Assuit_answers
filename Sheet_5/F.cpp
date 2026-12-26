#include <iostream>

using namespace std;

long long result(long long a,long long b)
{
    long long sum=0;
    for (long long i = 2;i <= b;i+=2)
    {
        long long answer = 1;
        for (long long j = 1;j <= i;j++)
        {
            answer *= a;
        }
        sum += answer;


    }
    return sum;

}

int main()
{
    long long a, b;
    cin >> a >> b;
   cout << result(a, b);

}