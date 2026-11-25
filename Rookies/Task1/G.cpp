#include <iostream>
#include<string>
#include<algorithm>
#include <cmath>
#include <iomanip>
using namespace std;

int main()
{
int h,w;cin>>h>>w;
char s[h][w];
int x,y;
int ans=0;
for(int i=0;i<h ;i++){
    for(int j=0 ; j< w;j++){
        cin>>s[i][j];
        if(s[i][j]=='o'){
            x=i;
            y=j;
        }
    }
}
for(int i=0;i<h ;i++){
for(int j=0 ; j< w;j++){
        if(s[i][j]=='o'){
            ans+=abs(x-i);
            ans+=abs(y-j);
        }
    }
}
cout<<ans;
}


