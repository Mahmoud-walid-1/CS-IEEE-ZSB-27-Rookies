#include <bits/stdc++.h>
#define Fast ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
#define ll long long ;
#include<stack>
#include<queue>
using namespace std;
  
int main(){
Fast
int n,k;cin>>n>>k;
int a[2*n+1];
for (int i = 0; i < 2*n+1; i++)
{
    cin>>a[i];
}
for (int i = 1; i < 2*n && k>0; i+=2)
{
    if(a[i]-a[i-1]>=2 && a[i]-a[i+1]>=2){
        a[i]--;
        k--;
    }
}
for (int i = 0; i < 2*n+1; i++)
{
    cout<<a[i]<<" ";
}


}






