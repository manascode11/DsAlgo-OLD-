#include<bits/stdc++.h>
using namespace std;
void rotatestring(char a[],int n){
    int length=strlen(a);
    int i=length-1;
    
   while(i>=0){
       a[i+n]=a[i];
       i--;
   }
   i=0;
  int j=length;
  while(i<n){
      a[i]=a[j];
      i++;
      j++;
  }
  a[length]='\0';
  return;
    

}
int main(){
    char a[12]="manassuthar";
    int n;
    cin>>n;
    cout<<a<<endl;
    rotatestring(a,n);
     cout<<a<<endl;
}
  