#include <bits/stdc++.h>
#define Fast ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
#define ll long long ;
#include<stack>
#include<queue>
using namespace std;
  
int ans(int num,int base){
int x=( log(num)/log(base) )+1;
return x;
}
int main(){
Fast
int x,y;cin>>x>>y;
cout<<ans(x,y);
}






