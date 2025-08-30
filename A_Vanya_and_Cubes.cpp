#include<bits/stdc++.h>
using namespace std;

int solve(int i)
{
    if(i == 0) return 0;
    return i+solve(i-1);
}

int main()
{
    int n,ans,sum = 0;
    cin >> n;
    int i = 1;
    while(sum <= n)
    {
        sum = sum + solve(i);
        i++;
    }
    cout << i-2;
}