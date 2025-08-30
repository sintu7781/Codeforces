#include<bits/stdc++.h>
using namespace std;

bool isPrime(int n)
{
    for (int i = 2; i * i <= n;i++)
    {
        if(n%i == 0)
            return false;
    }
    return true;
}

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        if(n == 1)
            cout << "FastestFinger\n";
        else if(n%2 || n == 2)
            cout << "Ashishgup\n";
        else
        {
            bool isPow2 = false;
            for (int i = 0; i < 31;i++)
            {
                if(n == (1<<i))
                {
                    isPow2 = true;
                    break;
                }
            }
            if(isPow2)
                cout << "FastestFinger\n";
            else
                cout << (isPrime(n/2) ? "FastestFinger\n" : "Ashishgup\n");
        }
    }
    return 0;
}