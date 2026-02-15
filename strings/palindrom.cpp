#include<bits/stdc++.h>
//#include<cstring>
using namespace std;
bool ispalindrom(char s[]){
    int i=0;
    int j=strlen(s)-1;
    while(i<j){
        if(s[i]!=s[j]){
            return false ;
        }
        i++;
        j--;

    }
return true;


} 
int main(){
       char s[1000];
   cin>>s;
   bool ans= ispalindrom(s);
if(ans==true){
    cout<<"true"<<endl;

}
else{
    cout<<"false"<<endl;
}
}
  
  

  
