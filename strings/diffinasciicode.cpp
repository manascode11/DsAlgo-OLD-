#include<bits/stdc++.h>
using namespace std;
int main(){
    char s[100];
    cin>>s;
    char x;
    int length=strlen(s);
    for(int i=0;i<length;i++){
        if(s[i]>=97 && s[i]<=122 || s[i]>=65 && s[i]<=90){
           if(i%2==0){
        s[i]=s[i]+1;
        }
    
    else{ 
           s[i]=s[i]-1;
    }

        
    
    
        

cout<<s[i]<<"";
    }
     
    
    }
   

}
