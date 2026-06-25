#include<iostream>
using namespace std;
int binary_to_decimal(string &str){
    int n=str.size();
    int result=0;
    for(int i=n-1;i>=0;i--){
        char ch=str[i];
        int num=ch-'0';
        result+=num*(1<<(n-i-1));
        //left shift n-i-1 ka mtlb hai 2 ke power n-i-1 se multiply kr rhe hai
        //wahi agar left shift 3 hota agar toh 2 ke power 3 se multiply kr rhe hote
    }
    return result;
}
int main(){
    string str="0110101";
    cout<<binary_to_decimal(str);
}