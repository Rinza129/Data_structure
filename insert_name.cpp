#include<bits/stdc++.h>
using namespace std;

int main(){
     int n;
     cin>>n;

     char s[n][100];
     char x[100]="Rahim";
     for(int i=0;i<n;i++){
         cin>>s[i];
     }

     int pos=0;
     while(pos<n && strcmp(s[pos],x)<0){
         pos++;
     }
     for(int i=n;i>pos;i--){
         strcpy(s[i],s[i-1]);
     }
     strcpy(s[pos],x);
     n++;

     for(int i=0;i<n;i++){
         cout<<s[i]<<" ";
     }
}
