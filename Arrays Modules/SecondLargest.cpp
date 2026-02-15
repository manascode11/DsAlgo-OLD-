#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int largest=a[0];
    int secondlarge=-1;
    for(int i=0;i<n;i++){
        if(a[i]> largest ){
            secondlarge=largest;
            largest=a[i];
        }
        else if(a[i]<largest && a[i]>secondlarge){
            secondlarge=a[i];
        }

        
    }
    cout<<secondlarge<<" ";
}