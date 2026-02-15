#include<bits/stdc++.h>
using namespace std;
int clearrange(int &n,int j,int i){
    int mask=(~0);
    mask=mask<<j;
    int mask2=(1<<i)-1;
    int mask3=mask|mask2;
    n=(n&mask3);
   return n;
}
int updatebit(int &n,int m,int i,int j){
    m=m<<(i-1);
    clearrange(n,j,i-1);
    n=(n|m);
    return n;
   

}
int main(){
    int n;
    cin>>n;
    int m;
    cin>>m;
    int i;
    cin>>i;
    int j;
    cin>>j;
    updatebit(n,m,i,j);
     cout<<"updatebits="<<n<<endl;


}