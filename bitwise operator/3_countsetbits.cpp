#include<iostream>
using namespace std;
int count_set_bits(int n){
    return __builtin_popcount(n);   //builtin fn for count set bits
                                // set bits means no of 1 in their binary form
}
int count_set_bits2(int n){
    int count=0;
    while(n>0){
        count++;
        n=(n&(n-1));
    }
    return count;
}
int main(){
    cout<<count_set_bits(13)<<endl;
    cout<<count_set_bits2(16)<<endl;
    cout<<count_set_bits2(22)<<endl;
}