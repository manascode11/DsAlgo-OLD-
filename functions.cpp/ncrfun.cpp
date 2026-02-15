#include<iostream>
using namespace std;
int factorial (int x){
    int ans=1;
    for(int i=1;i<=x;i++){
        ans=ans*i;
    }
    return ans;

}
int main(){
    int n;
    cin>>n;
    int r;
    cin>>r;
    int nfact=factorial(n);
    int rfact=factorial(r);
    int nrfact=factorial(n-r);
    int ncr=nfact/(rfact*nrfact);
cout<<ncr;
}