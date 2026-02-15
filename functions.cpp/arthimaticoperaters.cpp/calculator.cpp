#include<iostream>
using namespace std;
int main(){
	char ch;
	cin>>ch;
	float n;
	cin>>n;
	float m;
	cin>>m;
	switch(ch){
		case 'a':
		cout<<n+m<<endl;
		break;
		case 'b':
		cout<<n-m<<endl;
		break;
		case 'c':
		cout<<n*m<<endl;
		break;
		case 'd':
		cout<<n/m<<endl;
		break;
		default:
		cout<<"invalid input"<<endl;
		break;

	}
	cout<<endl;

	return 0;
}