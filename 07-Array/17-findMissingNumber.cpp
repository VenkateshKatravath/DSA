// butter Apporach
#include<iostream>
#include<vector>
using namespace std;
int findMissingNumber(int arr[] , int n){
   vector<int> hash(n+1,0);
   for(int i = 0 ; i<n; i++){ // 0(n)
    hash[arr[i]] = 1;
   }
    for(int i = 1; i<n; i++){ // 0(n)
        if(hash[i] == 0){
            return i;
        }
}
return -1;
}
// TC--> 0(n+n) =0(2n)
// SC--> 0(n)
int main(){
    int n;
    cin>>n;
    int arr[n-1];
    for(int i = 0; i<n-1; i++){
        cin>>arr[i];
    }
    int ans = findMissingNumber(arr,n);
    cout<<ans;
    return 0;

}
