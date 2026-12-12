#include <bits/stdc++.h>
#define Fast ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
#define ll long long 
#include<stack>
#include<queue>
using namespace std;
  
int main(){
Fast
string n;cin>>n;
ll mx=1;
ll count=1;
for (int i = 1; i < n.size(); i++)
{

    if(n[i]==n[i-1]){
        count++;
        mx=max(count,mx);
    }else{
        count=1;
    }
}
cout<<mx;
}






