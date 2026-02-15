#include<bits/stdc++.h>
using namespace std;

int main(){
 
 int n;
  cin>>n;
  
  string s1[100];
  string s2[100];   



  for(int i=0;i<n;i++){
    cin>>s1[i];
  }

 
   int temp[100];

  for (int i=0;i<n-1;i++){
    for(int j=0;j<n-i-1;j++){
      if(strcmp( s2[j],s1[i])>0){
strcpy(temp,s1[i]);
strcpy(s1[i],s2[j]);
strcpy(s2[j],temp);
      }
    }
  }
  for(int i=0;i<n;i++){
    cout<<s[i]<<endl;
  }
  
}