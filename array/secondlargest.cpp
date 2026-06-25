#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter size of array=";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
    cin>>arr[i];
    }
    int max=arr[0];         //max=INT_MIN;  
    for(int i=1;i<n;i++){
    if(max<arr[i]) max=arr[i];
    }
   int secondmax=arr[0];     //Smax=INT_MIN;
   for(int i=1;i<n;i++){
    if(arr[i]!=max && secondmax<arr[i])  secondmax=arr[i];
    }
cout<<secondmax;
}
    