#include<iostream>
using namespace std;
// string decimal_to_binary(int n){
//     string ans="";
//     while(n>0){
//         if(n%2==0) ans="0"+ans;
//         else ans="1"+ans;
//         n=n>>1;
//     }
//     return ans;
// }
// int main(){
//     int n;
//     cout<<"enter no=";
//     cin>>n;
//     string str=decimal_to_binary(n);
//     int s=str.size();
//     for(int i=0;i<s;i++){
//         if(str[i]=='1'){
//             cout<<s-i-1;
//             break;
//         }
//     }

// }

//second method
// int main(){
//     int n;
//     cout<<"enter no=";
//     cin>>n;
    // int temp;
    // while(n!=0){
    //     temp=n;
    //     n=n&(n-1);
    // }
    // cout<<temp;
// }

//method 3
int max_power_of2(int n){
    for(int i=1;i<=16;i*=2){    // i<=16 means 16 bits
        n=n|(n>>i);
    }                    // right shift(>>i) means divided by 2 ka power i
    return (n+1)>>1;
}
int main(){
    int n;
    cout<<"enter no=";
    cin>>n;
   cout<<max_power_of2(n);
}