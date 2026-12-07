#include <bits/stdc++.h>
#define Fast ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
#define ll long long 
#include<stack>
#include<queue>
using namespace std;
  
int main(){
Fast
ll n;cin>>n;
ll a;
for (ll i = 1; i * i <= n; i++)
{
    if(n%i==0&&__gcd(i,n/i)==1){
        a=i;
    }
}
ll b=n/a;
cout<<a<<" "<<b<<endl;
}






