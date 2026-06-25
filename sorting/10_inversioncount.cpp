// #include<iostream>
// using namespace std;
// int main(){
//  int arr[]={5,1,8,2,3};
//  int n=5;
//  int count=0;
//  for(int i=0;i<n-1;i++){
//     for(int j=i+1;j<n;j++){
//         if(arr[i]>arr[j]) count++;
//     }
//  } 
//  cout<<count; 
// }
#include<iostream>
#include<vector>
using namespace std;
int c=0;
int inversecount(vector<int>& a,vector<int>& b){
     int i=0;
    int j=0;
    while(i<a.size() && j<b.size()){
        // if(a.size()==1 && b.size()==1){
        //    if(a[i]>b[j]) {
        //     c++;
        //     i++;
        // } 
        // }
        if(a[i]>b[j]) {
         c+=(a.size()-i);
         j++;
        }
        else i++;
    }
    return c;
}
void merge(vector<int>& a,vector<int>& b,vector<int>& res){
    int i=0;
    int j=0;
    int k=0;
    while(i<a.size() && j<b.size()){
        if(a[i]<b[j]){
            res[k]=a[i];
            i++;
            k++;
        }
        else{
            res[k]=b[j];
            j++;
            k++;
        }
    }
     if(i==a.size()){
       while(j<b.size()){
        res[k++]=b[j++];
       }
     }
     if(j==b.size()){
       while(i<a.size()){
        res[k++]=a[i++];
       }
     }
}
void mergesort(vector<int>& v){
    int n=v.size();
    if(n==1) return;
    int n1=n/2;
    int n2=n-n/2;
    vector<int> a(n1);
   for(int i=0;i<n1;i++){
    a[i]=v[i];
   }
   vector<int> b(n2);
   for(int i=0;i<n2;i++){
    b[i]=v[i+n1];
   }
   mergesort(a);
   mergesort(b);
   inversecount(a,b);
   merge(a,b,v);
}
int main(){
    int arr[]={5,1,3,0,4,2,6};
    int n=7;
   vector<int> v(n);
   for(int i=0;i<n;i++){
    v[i]=arr[i];
   }
   for(int i=0;i<n;i++){
       cout<<v[i]<<" ";
   }
   cout<<endl;
mergesort(v);
    for(int i=0;i<n;i++){
       cout<<v[i]<<" ";
   }
   cout<<endl;
   cout<<c;
}