#include<bits/stdc++.h>
using namespace std;

int main(){
     int n;
     cin>>n;
     int a[n];
     for(int i=0;i<n;i++){
        cin>>a[i];
     }
     int pos=0,item=54;
     while(pos<n && a[pos]<item){
        pos++;
     }
    // cout<<pos;
     for(int i=n;i>pos;i--){
         a[i]=a[i-1];
     }
     a[pos]=item;
     n++;

     for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
     }
     cout<<endl;

}
