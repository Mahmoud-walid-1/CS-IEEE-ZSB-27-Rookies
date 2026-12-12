#include <bits/stdc++.h>
#define Fast ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
#define ll long long 
#include<stack>
#include<queue>
using namespace std;
  
int main(){
Fast
ll n;cin>>n;
set<ll>s;
for (int  i = 0; i < n; i++)
{
    ll x;cin>>x;
    s.insert(x);
}
cout<<s.size();
}






