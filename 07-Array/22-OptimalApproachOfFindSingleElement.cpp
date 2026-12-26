#include<iostream>
using namespace std; 
int findSingleElement(int arr[], int n){
    int xor1 = 0;
    for(int i =0; i<n; i++){ // 0(n)
        xor1 = xor1^arr[i];
    }
    return xor1;
}
 // TC-->0(n)
 // SC-->0(1)

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i = 0; i<n; i++){
        cin>>arr[i];
    }
    int ans =findSingleElement(arr, n);
    cout<<ans;

    return 0;
}