// Working on the logic since it gets TLE for large m (up to 10^9) other wise it works....
#include <bits/stdc++.h>
using namespace std;

long long n,f;

struct Food
{
    bool operator()(const auto& a,const auto& b) const
    {
        if(a.first==b.first)
            return a.second<b.second;
        return a.first>b.first;
    }
};

long long FoodStamps(vector<long long> &v,vector<long long> &d)
{
    multiset<pair<long long,long long>,Food> s;

    for(int i=0;i<n;i++)
        s.insert({v[i],d[i]});

    long long ans=0,a,b;

    for(int i=0;i<f;i++)
    {
        auto k=s.begin();
        a=k->first;
        b=k->second;
        if(a<0) break;
        ans+=a;
        s.erase(k);
        a=a-b;
        s.insert({a,b});
    }
    return ans;
}

int main()
{
    cin>>n>>f;

    vector<long long> v(n),d(n);

    for(int i=0;i<n;i++)
        cin>>v[i];

    for(int i=0;i<n;i++)
        cin>>d[i];

    cout<<FoodStamps(v,d);
}
