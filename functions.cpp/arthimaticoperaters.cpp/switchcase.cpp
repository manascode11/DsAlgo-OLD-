#include<iostream>
using namespace std;
int main(){
    char ch;
    cin>>ch;
    switch(ch){
        case 'n':
        case 'N':
        cout<<"north"<<endl;
        break;
        case 's':
        case 'S':
        cout<<"south"<<endl;
        break;
        case 'e':
        case 'E':
        cout<<"east"<<endl;
        break;
        case 'w':
        case 'W':
        cout<<"west"<<endl;
        break;

        default :
        cout<<"invalid input"<<endl;
        break;
    }
    cout<<endl;

}