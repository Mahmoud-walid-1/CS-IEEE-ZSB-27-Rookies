#include <bits/stdc++.h>
#define Fast ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
#define ll long long 
#include<stack>
#include<queue>
using namespace std;
  
int main(){
Fast
ll n,x;cin>>n>>x;
vector<pair<ll,ll>> v(n);
// value index
for (int i = 0; i < n; i++)
{
    cin>>v[i].first;
    v[i].second=i+1;
}
sort(v.begin(),v.end());
ll l =0,r=n-1,ans1=0,ans2=0;
while (l<r){
ll value1=v[l].first, value2=v[r].first;
if(value1+value2>x){
    r--;
}else if(value1+value2<x){
    l++;
}else if(value1+value2==x){
    cout<<v[l].second<<" "<<v[r].second;
    return 0;
}
}
cout<<"IMPOSSIBLE";
}





