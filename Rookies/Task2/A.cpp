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
while (t--){
int n;cin>>n;
string s;cin>>s;
int count =0;
int freq[26];
for(int i=0;i<26;i++){
    freq[i]=0;
}
for(int i=0;i<n;i++){
    if(freq[s[i]-'A'] >= 1){
    count++;
    }else count+=2;
    freq[s[i]-'A']++;

    
}

cout<<count<<endl;
}


}

