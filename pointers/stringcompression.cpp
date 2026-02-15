#include<bits/stdc++.h>
using namespace std;
void compressionofstring(char s[]){
   
    int length=strlen(s);
    int i=0;
    int j=1;

while(i<length){
     int count=1;
    while(s[i]==s[j]){

        count++;
        
        j++;
     }
     char ans=s[i];
     cout<<ans<<count<<"";
     i=j;
     j++;
}

}
int main(){
    char s[1000];
    cin>>s;
   compressionofstring(s);
}