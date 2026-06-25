#include<iostream>
#include<vector>
using namespace std;
void merge(vector<int>& a,vector<int>& b,vector<int>& res){
    int i=0;
    int j=0;
    int k=0;
    while(i<a.size() && j<b.size()){
        if(a[i]>b[j]){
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
   merge(a,b,v);
}
int main(){
    int arr[]={4,1,2,5,3};
    int c=5;
   vector<int> v(5);
   for(int i=0;i<5;i++){
    v[i]=arr[i];
   }
   for(int i=0;i<5;i++){
       cout<<v[i]<<" ";
   }
   cout<<endl;
mergesort(v);
    for(int i=0;i<5;i++){
       cout<<v[i]<<" ";
   }
}