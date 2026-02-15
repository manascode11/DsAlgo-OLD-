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
void print(Node* head){
    while(head!=NULL){
        cout<<head->data<<" ";
        head=head->next;
        
         
    }
}
Node* removehead(Node* head){
    if(head==NULL)
{
    return head;
}
Node* temp=head;
head=head->next;
delete temp;
return head;


}
Node* removetail(Node*head){
    if(head==NULL || head->next ==NULL){
        return NULL;

    }
    Node*temp=head;
    while(temp->next->next!=NULL){
        temp=temp->next;

    }
    delete temp->next;
    temp->next=nullptr;
    return head;


}
Node* removekth(Node* head ,int k){
if(head ==NULL ) return head;
if(k==1){
    Node*temp=head;
    head=head->next;
    free(temp);
    return head;
}
int count=0;
Node* temp=head;
Node*prev=NULL;
while(temp!=NULL){
    count++;
    if(count==k){
        prev->next=prev->next->next;
        free(temp);
        break;
    
    }
    prev=temp;
    temp=temp->next;
}
return head;

}
Node* removeel(Node* head ,int el){
if(head ==NULL ) return head;
if(head->data==el){
    Node*temp=head;
    head=head->next;
    free(temp);
    return head;
}
//int count=0;
Node* temp=head;
Node*prev=NULL;
while(temp!=NULL){
    //count++;
    if(temp->data==el){
        prev->next=prev->next->next;
        free(temp);
        break;
    
    }
    prev=temp;
    temp=temp->next;
}
return head;

}
Node*inserthead(Node*head,int val){
    Node*temp=new Node(val,head);
    return temp;
}
Node*inserttail(Node*head,int val){
    if(head==NULL){
        return new Node(val);
    }
    Node*temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    Node*newNode=new Node(val);
    temp->next=newNode;
    return head;

}
Node* insertatanyp(Node *head,int el,int k){
    if(head==NULL){
        if(k==1){
        return new Node(el);
    }
    else{

        return head;
    }
    }
    if(k==1){
        return new Node(el,head);
        }
        int count=0;
        Node* temp=head;
        while(temp!=NULL){
            count++;
            if(count==(k-1)){
                Node*x=new Node(el,temp->next);
                temp->next=x;
                break;

            }
            temp=temp->next;

        }
        return head;

    }
    Node *insertbeforevalue(Node* head,int el,int val){
        if(head==NULL){
            return NULL;

        }
        Node*temp=head;
        while(temp->next!=NULL){
            if(temp->next->data==val){
                Node*x=new Node(el,temp->next);
                temp->next=x;
                break;
            }
            temp=temp->next;

        }
        return head;
    }


int main(){
    vector<int> arr={12,3,4,5};
   Node* head= convertarraytolist(arr);
head=insertbeforevalue(head,100,3);
print(head);
// head=removekth(head,3);

// print(head);
// cout<<endl;
// head=removeel(head,12);
// print(head);




//cout<<lengthofLL(head);
   }
   // Node y= Node(arr[0],nullptr);
   // cout<<y.data<<" ";
   //Node* y=new  Node(arr[0],nullptr);
   //cout<<y->data<<" ";
