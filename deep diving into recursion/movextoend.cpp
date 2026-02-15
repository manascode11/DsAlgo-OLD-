#include<bits/stdc++.h>
using namespace std;
void movexatend(char s[],int i){
    if(s[i]=='\0'){
        return;
    }
  int ans=s[i];
    if(ans!='x'){
        cout<<s[i]<<" ";
    }
    movexatend(s,i+1);

  if(ans=='x'){
      cout<<s[i]<<" ";
}
}
int main(){
  char s[1000];
    cin>>s;
    movexatend(s,0);
    cout<<endl;
}