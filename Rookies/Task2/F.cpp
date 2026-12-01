#include <bits/stdc++.h>
#define Fast ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
#define ll long long ;
#include<stack>
#include<queue>
using namespace std;
bool comp(map<string,long long>&a , map<string,long long>&b){
if(a<b){
    return true;
}
    return false;
}
int main(){
Fast
int h1,h2,h3,w1,w2,w3;cin>>h1>>h2>>h3>>w1>>w2>>w3;
int ans=0;
for(int a=1; a<=h1 ; a++){
    for (int b = 1; b <= h1; b++)
    {
        for (int d = 1; d <= h2; d++)
        {
            for (int  e = 1; e <= h2 ; e++)
            {
                int c=h1-a-b;
                int f=h2-d-e;
                int g=w1-a-d;
                int h=w2-b-e;
                int i=h3-g-h;

                if(c<=0||f<=0||g<=0||h<=0||i<=0){
                    continue;
                }
                if(c+f+i==w3){
                    ans++;
                }
            }
            
        }
        
    }
    
}
cout<<ans<<endl;
}

