#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node*next;
    Node*back;
    public:
    Node(int data1,Node*next1,Node*back1){
        data=data1;
        next=next1;
        back=back1;
    }
    public:
    Node(int data1){
        data=data1;
next=nullptr;
back=nullptr;


    }
};
Node*convertarraytoll(vector<int>&arr){
    Node*head=new Node(arr[0]);
    Node*prev=head;
    for(int i=1;i<arr.size();i++){
        Node*temp=new Node(arr[i],nullptr,prev);
        prev->next=temp;
        prev=temp;

    }
    return head;

}
void print (Node*head){
    while(head!=NULL){
cout<<head->data<<" ";
head=head->next;

    }
}
Node* deletehead(Node* head){
    if(head==NULL || head->next==NULL){
        return NULL;
    }
    Node* prev=head;
    head=head->next;
    head->back=nullptr;
    prev->next=nullptr;
    delete prev;
    return head;
}
Node* deletetail(Node*head){
    if(head==NULL || head->next==NULL){
        return NULL;
    }
    Node*tail=head;
    while(tail->next!=NULL){
        tail=tail->next;

    }
    Node* prev=tail->back;
    prev->next=nullptr;
    tail->back=nullptr;
    delete tail;
    return head;



}
Node* reversedll(Node*head){
    if(head==NULL ||head->next==NULL){
        return NULL;
    }
    Node*prev=NULL;
    Node*current=head;
    while(current!=NULL){
        prev=current->back;
        current->back=current->next;
        current->next=prev;
        current =current->back;


    }
    return prev->back;
}
int main(){
    vector<int>arr={4,5,6,2,1};
    Node* head=convertarraytoll(arr);
    head=reversedll(head);

print(head);
}