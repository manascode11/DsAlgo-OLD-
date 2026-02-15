#include<bits/stdc++.h>
using namespace std;
void differinascii(char s[]){
    int length=strlen(s);
    int ans=length-1;
    for(int i=1;s[i]!='\0';i++){
        int ans2=s[i]-s[i-1];
        cout<<s[i-1]<<ans2<<"";

    }
    cout<<s[ans]<<"";
}
int main(){
    char s[1000];
    cin>>s;
    differinascii(s);
   
}