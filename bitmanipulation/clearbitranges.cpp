#include<bits/stdc++.h>
using namespace std;
void clearbits(int n,int i){
    int  mask=(~0);
    mask=mask<<i;
    n=n&mask;
  cout<<n<<endl;
}
int main(){
    int n;
    cin>>n;
    int i;
    cin>>i;
    clearbits(n,i);
    
}