#include<bits/stdc++.h>
using namespace std;
void printpermutations(char a[],int i){
 if(a[i]=='\0'){
 cout<<a<<" ";
 return;
}
for(int k=i;a[k]!='\0';k++){
swap(a[k],a[i]);
 printpermutations(a,i+1);
}
}
int main(){
char a[]="abc";
printpermutations(a,0);
}