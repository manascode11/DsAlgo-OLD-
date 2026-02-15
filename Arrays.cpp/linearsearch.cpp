#include<bits/stdc++.h>
using namespace std;
int search(int n,int a[],int x){
int m=0;
int i;
    for(  i=0;i<n;i++){
        if(a[i]==x){
            m=i;
            break;
        }
    }
    if(i==n){
int c=-1;
return c;
    }
else{
    return m;
}
cout<<endl;

}

    

int main(){
   int i;
    int a[10];
    int n;
    
    cin>>n;
    for( i=0;i<n;i++){
        cin>>a[i];
    }
   
     int x;
    cin>>x;
    int ans=search(n,a,x);
    cout<<ans;
    cout<<endl;
}