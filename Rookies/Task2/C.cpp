#include <bits/stdc++.h>
#define Fast ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
#define ll long long ;
#include<stack>
#include<queue>
using namespace std;
bool comp(vector<long long >&a , vector<long long >&b){
if(a<b){
    return true;
}
    return false;
}
int main(){
Fast
int n;cin>>n;
while(n--){
string s;cin>>s;
char a[3];
if(s.size()>10){
    char x=s[0];
    int y=s.size()-2;
    char z=s[s.size()-1];
    cout<<x<<y<<z<<endl;


    }
else cout<<s<<endl;

}
}

