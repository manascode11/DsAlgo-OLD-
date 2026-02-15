 #include<bits/stdc++.h>
 using namespace std;
 void longestkunique(char a[],int k){
    int freq[26]={0};
    int length=-1;
    int count=0;
    int i=0;
    for(int j=0;a[j]!='\0';j++){
        freq[a[j]-'a']++;
        if(freq[a[j]-'a']==1){
            count++;
        }
         cout<<"the  substrings are " <<a[j]<<endl;
 
        while(count>k){
            freq[a[i]-'a']--;
            if(freq[a[i]-'a']==0){
                count--;
            }
            i++;
        }
        if(count==k){
            length=max(length,j-i+1);
        }
    }
    cout<<"largest substring with unique character is "<<length<<endl;
   
 }
  int main(){
    char a[]="abcba";
    int k=4;

    
    longestkunique(a,k);

  }