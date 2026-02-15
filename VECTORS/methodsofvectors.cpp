#include<bits/stdc++.h>
#include<vector>
using namespace std;
int main(){
    vector<int>d{1,2,3,4,5};
    d.push_back(6);
    //adding no at last;   o(1);

    for(int x:d){
        cout<<x<<" ";
    }
    cout<<endl;
    d.pop_back();
    //remove element from last 
    //o(N);
    for(int x:d){
        cout<<x<<" ";
    }
    cout<<endl;
    //insert an element in middle of anywhere;
    d.insert(d.begin()+3,4,100);
    //after second index 3 times 100 will be print
    for(int x:d){
        cout<<x<<" ";
    }
    cout<<endl;
    d.erase(d.begin()+2);
    for(int x:d){
        cout<<x<<" ";
    }
    cout<<endl;
    d.erase(d.begin()+2,d.begin()+5);
    for(int x:d){
        cout<<x<<" ";
    }
    cout<<endl;
//to avoid the shrink or not to be changed;

//size should be changed but capacity is not changed
d.reserve(1000);
//capacity is changed after 1000 element are get stored in an array

cout<<d.size()<<endl;
cout<<d.capacity()<<endl;
d.resize(18);
cout<<d.capacity()<<endl;
cout<<d.max_size()<<endl;

cout<<endl;
d.clear();
for(int x:d){
    cout<<x<<" ";
}
cout<<endl;
cout<<d.size()<<" ";
if(d.empty()){
    cout<<"this is an empty vector"<<" ";
}
cout<<endl;
d.push_back(10);
d.push_back(11);

cout<<d.front()<<endl;
cout<<d.back()<<endl;

int n;
cin>>n;
for(int i=0;i<n;i++){
    int no;
    cin>>no;

}

}
