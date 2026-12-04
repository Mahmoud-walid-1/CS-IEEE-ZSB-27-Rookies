#include <bits/stdc++.h>
#define Fast ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
#define ll long long ;
#include<stack>
#include<queue>
using namespace std;

int main(){
Fast
int a,b;cin>>a>>b;
string x(b,char('0'+a));
string y(a,char('0'+b));

cout<<min(x,y);

}






