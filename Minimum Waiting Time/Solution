#include <bits/stdc++.h>
using namespace std;

int waitingTime(vector<int> arrival,int n)
{
    int sum=0,time=0;
    sort(arrival.begin(),arrival.end());
    for(int i=0;i<n-1;i++)
    {
        sum+=arrival[i];
        time+=sum;
    }
    return time;
}
int main()
{
    int a,n=0;
    vector<int> p;
    while(cin>>a)
    {
        p.push_back(a);
        n++;
    }
    cout<<waitingTime(p,n);
}
