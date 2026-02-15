 #include <bits/stdc++.h>
using namespace std;
   int main(){
       string s;
       cin>>s;
       int length = s.length();
       for(int i=1 ; i<=length ; i++){
           for(int j=0 ; j<length ; j++){
               for(int k=j ; k<=i ; k++){
                   cout<<s[k]; 
                   

               }
               cout<<endl;
           }
       }


   }