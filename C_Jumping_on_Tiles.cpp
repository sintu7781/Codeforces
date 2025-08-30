    #include<bits/stdc++.h>
    using namespace std;

    int main()
    {
        int t;
        cin>>t;
        while(t--)
        {
     
         string s;
         cin>>s;
         int si=s.size();
     
         vector<pair<char,int>>v;
         for(int i=1;i<si-1;i++)
         {
             if((s[i]>=s[0]&&s[i]<=s[si-1])||(s[i]<=s[0]&&s[i]>=s[si-1]))
                v.push_back({s[i],i+1});
         }
         sort(v.begin(),v.end());
         if(s[0]>s[si-1])
         reverse(v.begin(),v.end());
        cout<<abs(s[0]-'a'+1-(s[si-1]-'a'+1))<<" "<<v.size()+2<<endl;
        cout<<1<<" ";
        for(int i=0;i<v.size();i++)
            cout<<v[i].second<<" ";
        cout<<si<<endl;
     
     
    }
        return 0;
    }