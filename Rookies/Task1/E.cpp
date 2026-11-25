#include <iostream>
#include<string>
#include<algorithm>
#include <cmath>
#include <iomanip>
using namespace std;

int main()
{
int t;cin>>t;
while(t--){
        string s="codeforces";
    char c;cin>>c;
    bool ans=false;
    for(int i=0 ; i<s.size() ;i++){
        if(c==s[i]){
          ans=true;
        }
    }
    ans ? cout<<"YES"<<endl : cout<<"NO"<<endl;
    }
}


