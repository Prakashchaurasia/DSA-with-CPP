#include<iostream>
using namespace std;
string decimal_to_binary(int x){
   string ans="";
 while(x>0) {
    if(x%2==0) ans="0"+ans;
   else ans="1"+ans;
//    x/=2;
   x=x>>1;  //agar right shift 1 hai iska mtlb 2 ka power 1 se divide kr rhe hai
      //wahi agar right shift 2 hota iska mtlb 2 ka power 2 se divide kr rhe hote
}
   return ans;
}
int main(){
    int x=14;
    cout<<decimal_to_binary(x);
}