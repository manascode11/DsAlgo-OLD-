#include<bits/stdc++.h>
using namespace std;
bool isevenodd(int n){
    int ans;
    if(ans=(n&1)==0){
    cout<<"even"<<endl;
}
else{
    cout<<"odd"<<endl;
}

}
bool check(int n,int i){
    int mask=(i<<i);
    if((n&mask)>0){
        return true;

    }
    else false;
}
void setbit(int n,int i,int b){
    int mask=(1<<i);
    n=(n|mask);
    cout<<" setbit = "<<n<<endl;
}
int main(){
    int n;
    cin>>n;
    int a;
    int b;
    for(int i=1;i<=n;i++){
        cin>>a>>b;
    }
   // isevenodd (n);
   //if( check(n,i)){
    //cout<<"bit is "<<1<<endl;
    //}
   // else{
  //      cout<<"bit is "<<0<<endl;
  //  }
    setbit(n,a,b);
   // cout<<"setbit="<<n<<endl;


    

}