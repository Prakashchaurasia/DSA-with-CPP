#include<iostream>
using namespace std;
int main(){
    int arr[]={1,4,5,3,2,7,6};
    int n=sizeof(arr)/sizeof(arr[0]);
    // int brr[n];
    // int sum=0;
    // for(int i=0;i<n;i++){
    //     sum+=arr[i];
    //     brr[i]=sum;
    // }
    // for(int i=0;i<n;i++){  
    //  cout<<brr[i]<<" ";
    // }
   for(int i=1;i<n;i++){
    arr[i]+=arr[i-1];
   }
   for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
   }
}