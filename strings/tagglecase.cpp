#include<bits/stdc++.h>
using namespace std;
int main(){
    char s[100];
    cin>>s;
    int length=strlen(s);
    for(int i=0;i<length;i++){
        if(s[i]>=97 && s[i]<=122){
            s[i]=s[i]-32;
        }
    
    else{
    s[i]=s[i]+32;
}  
cout<<s[i]<<"";
        
    
    }
    cout<<endl;

}