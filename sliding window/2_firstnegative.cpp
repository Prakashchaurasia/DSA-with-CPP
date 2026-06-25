#include<iostream>
using namespace std;
int main(){
    int arr[]={2,3,4,4,-7,-1,4,-2,6};
    int n=sizeof(arr)/sizeof(arr[0]);
    int k=2;
    int ans[n-k+1];     //if we dont get negative then print 1 
    //method 1
    // for(int i=0;i<n-k+1;i++){
    //     for(int j=i;j<i+k;j++){
    //         if(arr[j]<0){
    //             ans[i]=arr[j];
    //             break;
    //         }
    //     }
    // }
    //  for(int i=0;i<n-k+1;i++){
    //     cout<<ans[i]<<" ";
    //  }

    //method 2
    int idx=-1;
    for(int i=0;i<k;i++){
        if(arr[i]<0){
            ans[0]=arr[i];
            idx=i;
            break;
        }
    }
    if(idx==-1) ans[0]=1;
    int i=1,j=k;
    while(j<n){
        if(idx>=i) ans[i]=arr[idx];
        else{
            for(int l=i;l<=j;l++){
                if(arr[l]<0){
                    ans[i]=arr[l];
                    idx=l;
                    break;
                }
            }
            if(idx==-1) ans[i]=1;
        }
        i++;
        j++;
    }
    for(int m=0;m<n-k+1;m++){
        cout<<ans[m]<<" ";
    }
}