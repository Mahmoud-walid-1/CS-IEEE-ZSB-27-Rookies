#include <iostream>
#include<string>
#include<algorithm>
#include <cmath>
#include <iomanip>
using namespace std;

int main()
{
int n;cin>>n;
int digit1=n%10;
n/=10;
int digit2=n%10;
cout<<digit2<<digit1;
}


