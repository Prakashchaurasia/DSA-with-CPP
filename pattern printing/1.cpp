#include<iostream>
using namespace std;
int main(){
     int x;
      cin>>x;
      for(int i=1;i<=x;i++){
          for(int j=1;j<=i;j++){
              cout<<"  ";
          }
          for(int k=1;k<=x+1-i;k++){
              cout<<k<<" ";
          }
          for(int l=x-i;l>=1;l--){
              cout<<l<<" ";
          }
          cout<<endl;
      }
}