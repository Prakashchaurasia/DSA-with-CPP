// bool isPrime(int a){
//         if(a==1) return false;
//         for(int i=2;i<=sqrt(a);i++){
//             if(a%i==0) return false;
//         }
//         return true;
//     }
//     int diagonalPrime(vector<vector<int>>& nums) {
//         int n=nums.size();
//         vector<int> v;
//         for(int i=0;i<n;i++){
//             v.push_back(nums[i][i]);
//             v.push_back(nums[i][n-i-1]);
//         }
//        int x=v.size();
//        int max=0;
//        for(int i=0;i<x;i++){
//           int c=isPrime(v[i]);
//           if(c==1){
//             if(max<v[i]) max=v[i];
//           }
//        }
//        return max;
