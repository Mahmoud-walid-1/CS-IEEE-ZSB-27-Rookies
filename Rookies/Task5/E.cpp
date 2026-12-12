#include <bits/stdc++.h>
#define Fast ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
#define ll long long 
#include<stack>
#include<queue>
using namespace std;

int main(){
Fast
ll n;cin>>n;
vector<ll>v(n);
vector<ll>ans(n);
stack<ll>st;
for (int i = 0; i < n; i++)
{
cin>>v[i];
while (!st.empty() && v[st.top()]>=v[i])
{
    st.pop();
}
ans[i]= st.empty() ? 0 : st.top() +1;
st.push(i);
}
for (int i=0;i<n;i++)
{
    cout<<ans[i]<<" ";
}
}






