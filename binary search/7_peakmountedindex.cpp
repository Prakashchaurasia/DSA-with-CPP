#include <iostream>
using namespace std;
int main()
{
    int arr[] = {0,2,1,0};
    int n = sizeof(arr) / sizeof(arr[0]);
    int low = 0;
    int high = n - 1;
   
    while (low <= high)
    {
        int mid = (low + high) / 2;
       if(arr[mid]>arr[mid-1] && arr[mid]>arr[mid+1]){
        cout<<mid;
        break;
       }
       else if(arr[mid]<arr[mid+1]) low=mid+1;
       else high=mid-1;
    }
}





    // else{
    //    low=0;
    //    high=n-1;
    //    while(low<=high){
    //      int mid=(low+high)/2;
    //      if(arr[mid]==x) break;
    //      else if(arr[mid]<x) low=mid+1;
    //      else high=mid-1;
    //    }
    //    int r=low;
    //    low=high;
    //    high=low;
    //     while(v.size()==k){
    // //  for(int i=v.size();i<=k;i++){
    //     if(mod(arr[lb]-x)<mod(arr[ub]-x) || mod(arr[lb]-x)==mod(arr[ub]-x)){
    //         v.push_back(lb);
    //         lb--;
    //     }
    //     else {
    //         v.push_back(ub);
    //         ub++; 
    //     }
    //  }
    //  sort(v.begin(),v.end());
    //      return v;
    // }