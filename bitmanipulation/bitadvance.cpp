#include<bits/stdc++.h>
using namespace std;
void clearbit(int &n,int i){
    int mask=(i<<i);
   mask=(~mask);
 n=(n&mask);
}
void setbit(int &n,int i,int v){
    int mask=(1<<i);
    mask=(~mask);
    n=(n&mask);
    n=(n|(v<<i));
}
int main(){
    int n=10;
   // clearbit(n,3);
   setbit(n,3,0);
    cout<<n<<endl;

    
   

}