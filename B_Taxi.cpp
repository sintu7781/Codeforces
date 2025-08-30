#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int s[n];
    int count1 = 0;
    int count2 = 0;
    int count3 = 0;
    int count4 = 0;
    int sum = 0;
    for(int i=0;i<n;i++)
    {
        cin >> s[i];
        if(s[i] == 1) count1++;
        else if(s[i] == 2) count2++;
        else if(s[i] == 3) count3++;
        else count4++;
        sum += s[i];
    }
    int min = count3;
    if(count1 < count3) min = count1;
    else min = count3;
    int ans = count4 + min;
    if(min == count1)
    {
        ans += count3-min + (count2+1)/2;
    }
    else if(min == count3)
    {
        if(count2%2 == 0) ans += count2/2 + (count1-min + 3)/4;
        else ans += count2/2 + 1 + (count1 - min + 1)/4;
    }
    
    cout << ans;
    return 0;
}