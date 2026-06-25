#include<iostream>
#include<cmath>
using namespace std;
bool isPrime(int n){
    if(n==1) return false;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0) return false;
    }
    return true;
}
// void isPrime(int n){
//     if(n==1) cout<<"1 is not a prime no";
//     for(int i=2;i<=sqrt(n);i++){
//         if(n%i==0){
//             cout<<n<<" is not a prime no";
//             break;
//         }
//     }
// }
int main(){
    int n;
    cout<<"n=";
    cin>>n;
   cout<<isPrime(n);
}