// better apporach
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
  int findSingleElement(int arr[], int n){
    int maxi = 0;
    for(int i = 0; i<n; i++){ // 0(n)
        maxi =max(maxi,arr[i]);
    }
    vector<int> hash(maxi+1,0);
    for(int i =0; i<n; i++){ // 0(n)
        hash[arr[i]]++;
    }
    for(int i =0; i<n; i++){ // 0(n)
        if(hash[arr[i]] == 1){
         return arr[i];
        }
    }
    return -1;
}
// TC--> 0(n)+0(n)+0(n)= 0(3n) = 0(n) bcz of constant Remove
// SC -->0(maximum element)
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i =0; i<n; i++){
        cin>>arr[i];
    }
    int ans = findSingleElement(arr,n);
    cout<<ans<<endl;

    return 0;
}
