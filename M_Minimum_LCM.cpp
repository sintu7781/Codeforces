    #include <bits/stdc++.h>
    using namespace std;

    int isPrime(long long int n)
    {
        
        if(n%3 == 0) return n/3;
        for(int i=5;i*i <= n;i+=6)
        {
            if(n%i == 0) return n/i;
            if(n%(i+2) == 0) return n/(i+2);
        }
        if(n == 3) return 0;
        return 0;
    }
     
    int main()
    {
        int t;
        cin >> t;
        long long int n,a,b,x;
        while(t--)
        {
            cin >> n;
            if(n%2 == 0)
            {
                a = n/2;
                b = n/2;
            }
            else if(isPrime(n) == 0)
            {
                a = 1;
                b = n-1;
            }
            else
            {
                a = isPrime(n);
                b = n - a;
            }
            cout << a << " " << b << endl;
        }
    }