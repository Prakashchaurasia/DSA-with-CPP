#include<iostream>
using namespace std;
int main(){
 int arr[]={5,1,6,3,4,2};
 int n=sizeof(arr)/sizeof(arr[0]);
 int i=0;
 while(i<n){
    if(arr[i]==i+1){
      i++;
    }
    else{
        swap(arr[i],arr[arr[i]-1]);
    }
 }
 for(int j=0;j<n;j++){
    cout<<arr[j]<<" ";
 }
}