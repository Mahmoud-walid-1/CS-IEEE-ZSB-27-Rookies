#include <bits/stdc++.h>
#define Fast ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
#define ll long long 
#include<stack>
#include<queue>
using namespace std;
  
int main(){
Fast
ll x;cin>>x;
ll n;cin>>n;
vector<pair<ll,ll>>v(n);
        // value ,0
for (int i = 0; i < n; i++)
{
    cin>>v[i].first;
    v[i].second=0;
}
ll w;cin>>w;
while (w--)
{
    ll p;cin>>p;
    if(v[p-1].second==0){
        x+=v[p-1].first;
        v[p-1].second++;
    }else{
        x-=v[p-1].first;
        v[p-1].second--;
    }
    cout<<x<<endl;
}

}






