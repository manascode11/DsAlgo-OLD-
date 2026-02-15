#include<bits/stdc++.h>
using namespace std;
int stringtoint(char ch[],int n){
    if(n==0){
        return 0 ;
    }
    int digit=ch[n-1]-'0';
  // int digit=n%10;
  //  int smallerans=stringtoint(ch,n-1);
   // int bigans=smallerans*10+digit;
    //
   // return bigans;
return stringtoint(ch,n-1)*10+digit;

}
int main(){
    char ch[]="999";
    int n=strlen(ch);
    int ans=stringtoint(ch,n);
    cout<<ans<<endl;
    cout<<ans+1<<endl;


}