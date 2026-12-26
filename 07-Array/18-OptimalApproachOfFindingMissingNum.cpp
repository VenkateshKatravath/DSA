#include<iostream>
using namespace std;
//i nt findMissingNumber(int arr[], int n){
// int sum = n*(n+1)/2;
// int s = 0;
// for(int i = 0 ; i<n-1; i++){
//     s += arr[i];
// }
// return sum - s;
// }
// int main(){
//     int n; 
//     cin>>n;
//     int arr[n-1];
//     for(int i =0; i<n-1; i++){
//         cin>>arr[i];
//     }
//    int ans = findMissingNumber(arr, n);

//    cout<<ans;


//    return 0;
int findMissingNumber(int arr[], int N){
int xor1 = 0, xor2 = 0 ;
int n = N-1;
for(int i =0; i<n; i++){
    xor2 = xor2^arr[i];
    xor1 = xor1^(i+1);
}
xor1 = xor1^N;
return xor1^xor2;
}
int main(){
    int n; 
    cin>>n;
    int arr[n-1];
    for(int i =0; i<n-1; i++){
        cin>>arr[i];
    }
   int ans = findMissingNumber(arr, n);

   cout<<ans;


   return 0;
}
// TC is 0(n)
// SC is 0(1)
// both sum and xor  are TC and SC are same  and xor is better then sum bec
// xor does not contain large datatype and its last 10^5 and sum is overflow 

