#include<iostream>
using namespace std;
int main(){
   int arr[]={5,3,1,4,2};
   int n=sizeof(arr)/sizeof(arr[0]);
   for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
   }
   cout<<endl;
   for(int i=1;i<n;i++){
    //   for(int j=i;j>0;j--)
    int j=i;
     while(j>0){
         if(arr[j]<arr[j-1]){
            swap(arr[j],arr[j-1]);
             j--;
          }
         else break;
      }
   }
   for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
   }
}