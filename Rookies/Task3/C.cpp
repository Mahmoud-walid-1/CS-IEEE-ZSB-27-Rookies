#include <bits/stdc++.h>
#define Fast ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
#define ll long long ;
#include<stack>
#include<queue>
using namespace std;
  
int main(){
Fast
int x;
double cash;
cin>>x>>cash;
float tax=0.5;
if(x%5==0&&cash-x-tax>=0){
    cout<<fixed<<setprecision(2)<<cash-x-tax;
} else{
    cout<<fixed<<setprecision(2)<<cash;
}

}






