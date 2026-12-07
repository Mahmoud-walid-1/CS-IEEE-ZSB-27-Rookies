#include <bits/stdc++.h>
#define Fast ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
#define ll long long 
#include<stack>
#include<queue>
using namespace std;
vector<ll> divisors(ll n){
    vector<ll>d;
    for (ll i = 2; i * i  <= n; i++)
    {
        while (n%i==0)
        {
            d.push_back(i);
            n/=i;
        }
    }
    if(n!=1){
        d.push_back(n);
    }
    return d;
}
int main(){
Fast
ll t;cin>>t;
while (t--)
{
    ll n;cin>>n;
    vector<ll> divs=divisors(n);
    ll a1=divs[0];
    ll a2=divs[1];
    ll i =2;
    while(i<divs.size() && a2==a1){
        a2*=divs[i];
        i++;
    }
    ll a3=1;
    while(i<divs.size()){
        a3*=divs[i];
        i++;
    }
    if(a1 != a2 && a1 != a3 && a2 != a3 && a3 > 1){
        cout<<"YES"<<endl;
        cout<<a1<<" "<<a2<<" "<<a3<<endl;
    }else{
        cout<<"NO"<<endl;
    }
    
}
}






