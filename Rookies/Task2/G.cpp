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
int t;cin>>t;
while (t--)
{
    int n;cin>>n;
    string s,x;cin>>s>>x;
    for(int z=0;z<10;z++){
        for(int i=0;i<s.size();i++){
            for(int j=0;j<s.size();j++){
                if(s[i]==x[j]){
                swap(s[i],s[j]);
                n--;
            }
        }
    }
}
    if(s==x){
        cout<<"YES"<<endl;
    }else{
        cout<<"NO"<<endl;
    }
}


}

