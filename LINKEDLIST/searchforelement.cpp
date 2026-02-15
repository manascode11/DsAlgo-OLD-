#include<bits/stdc++.h>
#include<vector>
using namespace std;
class Node{
    public:
    int data ;
    Node* next;
    public:
    Node(int data1,Node *next1){
        data =data1;
        next=next1;
    }
    public:
    Node(int data1){
        data =data1;
        next=nullptr;
    }


};
Node* convertarraytolist(vector<int> &arr){

Node* head=new Node(arr[0]);
Node* mover=head;
for(int i=1;i<arr.size();i++){
    Node *temp=new Node(arr[i]);
    mover->next=temp;
    mover =temp;
}
return head;
}
int lengthofLL(Node* head){
    int count=0;
     Node* temp=head;
   //cout<<head->data<<" ";
   while(temp){
   //  cout<<temp->data<<" ";
    temp=temp->next;
count++;
   }
   return count;

}
int checkifpresent(Node* head ,int value){
      Node* temp=head;
   //cout<<head->data<<" ";
   while(temp){
    if(temp->data==value) return true;
   //  cout<<temp->data<<" ";
    temp=temp->next;
   }
   return false;
}

int main(){
    vector<int> arr={12,3,4,5};
   Node* head= convertarraytolist(arr);
//cout<<lengthofLL(head);
cout<<checkifpresent(head,12);
   }
   // Node y= Node(arr[0],nullptr);
   // cout<<y.data<<" ";
   //Node* y=new  Node(arr[0],nullptr);
   //cout<<y->data<<" ";
