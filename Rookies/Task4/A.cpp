#include <bits/stdc++.h>
#define Fast ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
#define ll long long 
#include<stack>
#include<queue>
using namespace std;
ll const MAX=1e6;
vector<ll>divisorcount(MAX+1);
void divisors(){
for (ll i = 1; i <= MAX; i++)
{
 for (ll j = i; j <= MAX; j+=i)
 {
    divisorcount[j]++;
 }
}
}
int main(){
Fast
ll t;cin>>t;
divisors();
while (t--)
{
    ll x;cin>>x;
    cout<<divisorcount[x]<<endl;
}

}






