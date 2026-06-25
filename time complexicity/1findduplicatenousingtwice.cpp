#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n+1];
    //the number in the array is from 1 to n one number
    //  is using twice
    for(int i=0;i<=n;i++){
        cin>>arr[i];
    }
    bool flag=false;
    for(int i=0;i<=n;i++){
        for(int j=i+1;j<=n;j++){
            if(arr[i]==arr[j]){
                cout<<"the duplicate no is "<<arr[j];
                flag=true;
                break; 
            }
        }
         if(flag==true) break;
    }
}