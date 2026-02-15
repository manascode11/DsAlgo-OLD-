#include<bits/stdc++.h>
#include<cstring>

using namespace std;
int main(){
    int n;
    cin>>n;
    char a[1000];
    
    cin.get();//ignore \n after taking input;
    // \n is not stored anywhere

    for(int i=0;i<n;i++){
        cin.getline(a,1000);
        cout<< a << endl;
    }
    return 0;
}