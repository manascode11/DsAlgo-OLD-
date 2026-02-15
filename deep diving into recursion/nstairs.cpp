#include<bits/stdc++.h>
using namespace std;
int stair(int n){
if(n==0){
    return 1;
}
if(n<0){
    return 0;
}

   
    int way1=stair(n-1);
    int way2=stair(n-2);
    int way3=stair(n-3);

return way1+way2+way3;
}
int main(){
    int n;
    cin>>n;
int ans=stair(n);
cout<<ans<<endl;

}