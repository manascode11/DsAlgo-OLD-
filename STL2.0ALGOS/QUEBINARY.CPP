#include<bits/stdc++.h>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cin>>n;
    
int a[n];

for(int i=0;i<n;i++){
   cin>>a[i];

}
cout<<endl;
 int key;
    cin>>key;

   
//int *ans=find(a,a+n,key);
//int index=ans-a;
//if(index==n){
  //  cout<<-1<<endl;

//}
//else{
  //  cout<<index<<endl;
//}
  bool ans=binary_search(a,a+n,key);
  int ans2=ans;
    if(ans==true){
        cout<<"key is present"<<ans2<<endl;
    }
    else{
      cout<<-1<<endl;
    }
}

    
