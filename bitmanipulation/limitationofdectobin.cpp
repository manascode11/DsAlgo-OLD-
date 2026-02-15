#include <bits/stdc++.h>
#include<cstring>
using namespace std;
void dectobin(int n){
    int x=1;
    //int ans=0;
    string s;
    while(n>0){
       // ans=ans+(n%2)*x;
      //  x*=10;
      if(n%2==0){
       s.push_back('0');
        //n/=2;
    }
    else{
        s.push_back('1');
    }
    n/=2;
    }
    reverse(s.begin(),s.end());
     cout<<s<<endl;
}
int main(){
    int n;//n=anybig value gives the answer but overflow may break this
    cin>>n;
    dectobin(n);

   
}
