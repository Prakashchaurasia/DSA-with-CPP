#include<iostream>
using namespace std;
int main(){
    int arr[]={7,1,2,5,8,4,9,3,6};
    int n=sizeof(arr)/sizeof(arr[0]);
    int k=3;
    int maxsum=INT8_MIN;
    int idx=-1;
    int prevsum=0;
    // for(int i=0;i<n-k;i++){
    //     int sum=0;
    //     for(int j=i;j<i+k;j++){
    //         sum+=arr[j];
    //     }
    //     if(maxsum<sum){
    //      maxsum=sum;
    //       idx=i;
    //     }
    // }
    // cout<<maxsum<<endl;
    // cout<<idx;

    //method 2
    for(int i=0;i<k;i++){
      prevsum+=arr[i];
    }
  int i=1,j=k;
  while(j<n){
    int currentsum=prevsum+arr[j]-arr[i-1];
    if(maxsum<currentsum){
          maxsum=currentsum;
          idx=i;
    }
    prevsum=currentsum;
    i++;
    j++;
  }
    cout<<maxsum<<endl;
    cout<<idx;
}