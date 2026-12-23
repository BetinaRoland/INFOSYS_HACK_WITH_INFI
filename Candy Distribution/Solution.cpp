#include <bits/stdc++.h>
using namespace std;

int Distribute(vector<int> a)
{
    int n=a.size();
    vector<int> t(n,1);
    for(int i=1;i<n;i++)
    {
        if(a[i]>a[i-1])
            t[i]=t[i-1]+1;
    }
    for(int i=n-2;i>=0;i--)
    {
        if(a[i]>a[i+1])
            t[i]=t[i+1]+1;
    }

    return accumulate(t.begin(),t.end(),0);
}

int main()
{
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++)
        cin>>a[i];
    cout<<Distribute(a);
}
