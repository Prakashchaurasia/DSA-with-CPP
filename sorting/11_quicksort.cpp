#include<iostream>
#include<vector>
using namespace std;
int partition(int arr[],int stidx,int endidx){
    int pivotelement=arr[stidx];
    int count=0;
    for(int i=stidx;i<endidx;i++){
        if(arr[stidx]>=arr[i+1]) count++;
    }
    int pivotidx=count+stidx;
    swap(arr[pivotidx],arr[stidx]);
    int i=stidx;
    int j=endidx;
    while(i<=j){
      if(arr[i]>arr[pivotidx] && arr[j]<arr[pivotidx]){ 
        swap(arr[i],arr[j]);
        i++;
        j--;
    }
      else if(arr[i]<arr[pivotidx]) i++;
      else j--;
    }
    return pivotidx;
}
void quicksort( int arr[],int stidx,int endidx){
    if(stidx>=endidx) return;
    int pivotidx=partition(arr,stidx,endidx);
   quicksort(arr,stidx,pivotidx-1);  
   quicksort(arr,pivotidx+1,endidx);

}
int main(){
int arr[]={5,1,8,2,7,6,3,4};
int n=sizeof(arr)/sizeof(arr[0]);
for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
  }
  cout<<endl;
 quicksort(arr,0,n-1);
 cout<<endl;
 for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
  }
}