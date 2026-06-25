#include<iostream>
#include<vector>
using namespace std;
void factorial(int n){
    //also we can take modulo with 10 ka power 9 plus 7
    vector<long long int> v(n+1,1);
    long long int mod=1000000007;
    for(int i=2;i<=n;i++){
        //v[i]=i*v[i-1];
        v[i]=(i%mod *v[i-1]%mod)%mod;
    }
    for(int i=0;i<n+1;i++){
        cout<<i<<"! = "<<v[i]<<endl;
    }
}
int main(){
    int n=25;
    factorial(n);
}