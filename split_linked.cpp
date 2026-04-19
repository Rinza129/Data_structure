#include<bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node *next;
};

Node *solve(){
     Node *head=NULL,*temp=NULL,*last=NULL,*current=NULL;

     int n;
     cin>>n;

     for(int i=0;i<n;i++){
         int value;
         cin>>value;

         temp=new Node();
         temp->data=value;
         temp->next=NULL;

         if(head==NULL){
            head=temp;
            last=temp;
         }else{
             last->next=temp;
             last=temp;
         }
     }

     current=head;
     while(current!=NULL){
        cout<<current->data<<" ";
        current=current->next;
     }
     cout<<endl;

     return head;
}

Node *split(Node *head,Node *&front,Node *&back){
    int count=0;
    Node *temp=head;

    while(temp!=NULL){
         count++;
         temp=temp->next;
    }

    int mid=(count+1)/2;

    front=head;
    temp=head;

    for(int i=1;i<mid;i++){
        temp=temp->next;
    }
    back=temp->next;
    temp->next=NULL;
}

void display(Node *head){

    while(head!=NULL){
      cout<<head->data<<" ";
      head=head->next;
    }
    cout<<endl;
}

int main(){
    Node *head=solve();

    Node *front=NULL,*back=NULL;

    split(head,front,back);

    cout<<"Front List :";
    display(front);

    cout<<"back List :";
    display(back);

}
