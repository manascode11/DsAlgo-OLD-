#include<bits/stdc++.h>
using namespace std;
class human{
    public:
    int height;
    int weight;
    int age;
    
public:
    int getage(){
        return this->age;
    }
    void setweight(int w){
        this -> weight = w;
    }
};
class Male : public human{
    public:
    string color;
    void sleep(){
        cout<<"man is sleeping"<<endl;
    }
};
int main(){
    Male object;
    cout<<object.age<<endl;
    cout<<object.weight<<endl;
    cout<<object.height<<endl;
    object.setweight(80);
    cout<<endl;
 cout<<object.color<<endl;
    cout<<object.weight<<endl;
  object.sleep();

}