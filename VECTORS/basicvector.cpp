#include<bits/stdc++.h>
#include<vector>
using namespace std;
int main()
{
    vector<int>a;
    vector<int>b(5,10);
    vector<int>c(b.begin(),b.end());
    vector<int>d{1,2,3,4,5};
    for(int i=0;i<c.size();i++){
        cout<<c[i]<<" ";

    }
    cout<<endl;
    for(int x:d){
        cout<<x<<" ";
    }
    cout<<endl;
    for(auto it=b.begin();it!=b.end();it++){
        cout<<(*it)<<" ";
    }
    cout<<endl;
    vector<int >v;
    int n;
    cin>>n;

    for(int i=0;i<n;i++){
int no;
cin>>no;
v.push_back(no);
//adds the new numbers at the last of the given array;

    }
    cout<<endl;
  for(int x:v){
    cout<<x<<" ";
  }
  cout<<endl;
  cout<<v.size()<<endl;
  cout<<v.capacity()<<endl;
  //doubless the size of array by 2x;
  cout<<v.max_size()<<endl;
  //vector can wxpand in worst case available on the memory accquire


    cout<<d.size()<<endl;
  cout<<d.capacity()<<endl;
  cout<<d.max_size()<<endl;
}