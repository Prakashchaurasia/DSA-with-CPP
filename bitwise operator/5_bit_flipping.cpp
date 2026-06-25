#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter no=";
    cin>>n;
    int p=n;
   int temp;
   while(n!=0){
    temp=n;
    n=n&(n-1);
   }
   int x=(2*temp)-1;
   int y=p^x;
   cout<<y;
}