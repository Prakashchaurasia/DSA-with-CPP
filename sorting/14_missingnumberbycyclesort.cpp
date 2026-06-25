#include<iostream>
using namespace std;
int main(){
 int arr[]={9,6,4,2,3,5,7,0,1};
 int n=sizeof(arr)/sizeof(arr[0]);
 int i=0;
 int k=-1;
 while(i<n){
    if(arr[i]==n) i++;
    else if(arr[i]==i){
      i++;
    }
    else{
        swap(arr[i],arr[arr[i]]);
    }
 }
 for(int j=0;j<n;j++){
   if(arr[j]!=j) {
    k=j;
    break;
   }
    else k=n; 
 }
 cout<<k;
}