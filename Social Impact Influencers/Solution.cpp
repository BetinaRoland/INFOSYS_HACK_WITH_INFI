#include <bits/stdc++.h>
using namespace std;

vector<int> influence(vector<int> a,int n)
{
    vector<int> p;
    int m=INT_MIN;
    for(int i=n-1;i>=0;i--)
    {
        if(a[i]>m)
        {
            m=a[i];
            p.push_back(m);
        }
    }
    return p;

}

int main()
{
    int n;
    cin>>n;
    vector<int> a(n),p;
    for(int i=0;i<n;i++)
        cin>>a[i];

    p=influence(a,n);
    for(int i=p.size()-1;i>=0;i--)
        cout<<p[i]<<" ";
}
