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
int a[30][30];
for(int i=0;i<n;i++){
    a[i][0]=1;
    a[i][i]=1;
    for(int j=1;j<i;j++){
        a[i][j]=a[i-1][j-1]+a[i-1][j];
    }
    
    for(int j=0;j<=i;j++){
        if(j>0) cout<<' ';
        cout<<a[i][j];
    }
    cout<<endl;
}
}

