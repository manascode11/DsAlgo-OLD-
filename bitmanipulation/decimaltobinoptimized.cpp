#include<bits/stdc++.h>
using namespace std;
void dectobinopt(int n){
    int mask=(1<<30);
    bool isfound= false;
    while(mask !=0){
        if(((mask&n)==0) and isfound==false){
            mask=mask>>1;
            continue;
        }
        else {
            isfound=true;
            if((mask&n)!=0){
              cout<<1;
            }
            
            else{
                cout<<0;
            }
            
           mask= mask>>1;
        }

    }
    cout<<endl;
}
int main(){
    int n;
    cin>>n;
    dectobinopt(n);
}