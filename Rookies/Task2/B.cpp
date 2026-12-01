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
string s;cin>>s;
bool acc=true;
for(int i=1;i<s.size();i++){
    if(!isupper(s[i])){
        acc=false;
        break;
    }
}
if(!acc){
    cout<<s;
    
}
else{
    for(int i=0;i<s.size();i++){
        if(islower(s[i])) s[i]-=32;
        else s[i]+=32;
    }
    cout<<s;
}

}

