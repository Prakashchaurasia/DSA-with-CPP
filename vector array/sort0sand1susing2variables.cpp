#include<iostream>
#include<vector>
using namespace std;
void sort01(vector<int>& v){
    int n=v.size();
    int i=0,j=n-1;
//     while(i<j){           another method
//         if(v[i]==0) i++;
//         else if(v[j]==1) j--;
//         else if(v[i]==1 && v[j]==0){
//             int temp=v[i];
//             v[i]=v[j];
//             v[j]=temp;
//             i++;
//             j--;
//         }
//     }
//   }   
//    while(i<j){             another method
//         if(v[i]==0) i++;
//         if(v[j]==1) j--;
//         else if(v[i]==1 && v[j]==0){
//             int temp=v[i];
//             v[i]=v[j];
//             v[j]=temp;
//             i++;
//             j--;
//         }
//     }  
// }
 while(i<j){
        if(v[i]==0) i++;
        if(v[j]==1) j--;
         if(i>j) break;
        if(v[i]==1 && v[j]==0){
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
    cout<<"array element=";
    for(int i=0;i<n;i++){
        int q;
        cin>>q;
        v.push_back(q);
    }
    sort01(v);
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
}