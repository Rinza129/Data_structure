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

Node *intersection(Node *head1,Node *head2){
      Node *head=NULL,*temp=NULL,*last=NULL;

      for(Node *i=head1;i!=NULL;i=i->next){
          for(Node *j=head2;j!=NULL;j=j->next){
              if(i->data==j->data){

                   temp=new Node();
                   temp->data=i->data;
                   temp->next=NULL;

                   if(head==NULL){
                      head=temp;
                      last=temp;
                   }else{
                       last->next=temp;
                       last=temp;
                   }
              }

          }
      }
      Node *current=head;
      cout<<"new linked list :";
      while(current!=NULL){
        cout<<current->data<<" ";
        current=current->next;
    }
    cout<<endl;

}



int main(){

      cout<<"first linked list : ";
      Node *head1=solve1();

      cout<<"2nd linked list : ";
      Node *head2=solve2();

      intersection(head1,head2);


}
//code