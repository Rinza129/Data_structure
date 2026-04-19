#include<bits/stdc++.h>
using namespace std;

struct Node{
   int data;
   Node *next;
};

Node *solve1(){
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
          }
          else{
             last->next=temp;
             last=temp;
          }
     }

     current=head;
     cout<<" first Linked list :";
     while(current!=NULL){
         cout<<current->data<<" ";
         current=current->next;
     }
     cout<<endl;

     return head;
}

Node *solve2(){
      Node *head=NULL,*temp=NULL,*last=NULL,*current=NULL;

     int m;
     cin>>m;

     for(int i=0;i<m;i++){
          int value1;
          cin>>value1;

          temp=new Node();
          temp->data=value1;
          temp->next=NULL;

          if(head==NULL){
             head=temp;
             last=temp;
          }
          else{
             last->next=temp;
             last=temp;
          }
     }

     current=head;
     cout<<"2nd Linked list :";
     while(current!=NULL){
         cout<<current->data<<" ";
         current=current->next;
     }
     cout<<endl;
     return head;
}

Node *add(Node *head1,Node *head2){
     if(head1==NULL){
           return head2;
     }
     Node *temp=head1;
     while(temp->next!=NULL){
        temp=temp->next;
     }
     temp->next=head2;

      Node *current=head1;
      cout<<"merged linked list :";

      while(current!=NULL){
        cout<<current->data<<" ";
        current=current->next;
      }
    cout<<endl;
}


int main(){
     cout<<"first linekd list : ";
     Node *head1=solve1();

     cout<<"2nd linekd list : ";
     Node *head2=solve2();

     add(head1,head2);




}
