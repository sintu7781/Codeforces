#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        string a;
        cin >> a;
        double count1 = 0,count2 = 0,count = 0;
        int x = 0;
        int z = 0;
        int y = n/2;
        
        for(int i=0;i<n;i++)
        {
            if(a[i] == '0') count1++;
        }
        count2 = n-count1;
        int v = count2;
        for(double i=0;i<n;i++)
        {
            if(a[i] == '1')
            {
                count2--;
                if(i==0) y++;
                if(i==1 && v-count2==2) y--;
                else if(i==1 && v-count == 1) y++;
            }
            else count++;
            if(count >= (i+1)/2 && count2 >= (n-i-1)/2)
            {
                z = i+1;
                if(abs(y-x) > abs(y-z)) x = z;
            }
        }
        if(v == 0) cout << n << endl;
        else if(count1 == 0) cout << "0\n";
        else cout << x << endl;
    }
    return 0 ;
}