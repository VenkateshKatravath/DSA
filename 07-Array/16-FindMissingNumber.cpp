// brute force apporach
#include<iostream>
using namespace std;
int findMissingNumber(int arr[] , int n){
   for(int i = 1 ; i<n; i++){
    int flage = 0;
    for(int j = 0; j<n; j++){
        if(arr[j] == i){
            flage = 1;
            break;
     }
   }
   if(flage == 0){
   return i;
   }
}
 return -1;
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i = 0; i<n; i++){
        cin>>arr[i];
    }
    int ans = findMissingNumber(arr,n);
    cout<<ans;
    return 0;

}
