#include<bits/stdc++.h>
using namespace std;

struct Node{
     int data;
     Node *next=NULL;
};



void solve(){
    Node *head=NULL, *temp=NULL, *last=NULL,*current=NULL;

     cout<<"Take input number of elements of linked list: ";
     int n;
     cin>>n;

     cout<<"Take the elements :";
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
     cout<<"before sorting linked list :";
     while(current!=NULL){
          cout<<current->data<<" ";
          current=current->next;
     }
     cout<<endl;

     int target;
     cout<<"target value : ";
     cin>>target;

     bool found=false;

     for(Node *i=head;i!=NULL;i=i->next){
           if(i->data==target){
               cout<<"found the target value "<<i->data<<"at position :"<<i+1<<endl;
               found=true;
           }
     }
     if(found==false){
        cout<<"NOt found the target value"<<endl;
     }


}

int main(){
    solve();
}
