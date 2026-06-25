#include<iostream>
#include<vector>
using namespace std;
void sort(vector<int>& v){
    int n=v.size();
    int i=0,j=n-1;
    while(i<j){
        if(v[i]<0) i++;
        else if(v[j]>=0) j--;
        else if(v[i]>0 && v[j]<=0){
            int temp=v[i];
            v[i]=v[j];
            v[j]=temp;
            i++;
            j--;
        }
    }
}
int main(){
    vector<int> v;
    int n;
    cout<<"size=";
    cin>>n;
    cout<<"array elements=";
    for(int i=0;i<n;i++){
        int q;
        cin>>q;
        v.push_back(q);
    }
    sort(v);
     for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
     }

}