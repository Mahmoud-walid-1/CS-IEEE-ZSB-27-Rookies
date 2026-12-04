#include <bits/stdc++.h>
#define Fast ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
#define ll long long ;
#include<stack>
#include<queue>
long long ans(long long x,long long y){
    int count=0;
    while (x>0)   {
       x-=y;
       count++;
    }
    return count;
}
using namespace std;
  
int main(){
Fast
long long n,h;cin>>n>>h;
cout<<ans(n,h);
}






