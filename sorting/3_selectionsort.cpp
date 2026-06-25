#include<iostream>
using namespace std;
int main(){
   int arr[]={5,3,1,4,2};
   int n=sizeof(arr)/sizeof(arr[0]);
   for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
   }
   cout<<endl;
   for(int i=0;i<n-1;i++){
    int small=INT8_MAX;
    int idx=-1;
      for(int j=i;j<n;j++){
        if(small>arr[j]) {
            small=arr[j];
            idx=j;
        }
      }
      swap(arr[i],arr[idx]);
   }
   for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
   }
}