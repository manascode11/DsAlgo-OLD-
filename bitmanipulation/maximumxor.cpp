#include <iostream>
using namespace std;
int main() {
    int a,b;
    cin>>a>>b;
    int ans=0;
    for(int i=a ; i<=b ; i++){
        for(int j=a ; j<=b ; j++){
            ans = max(ans,i^j);
        }
    }
    cout<<ans;
}