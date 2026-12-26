// butter force Apporach
#include<iostream>
#include<vector>
using namespace std;
int findSingleNumber(int arr[] , int n){
 
   for(int i = 0; i<n; i++){
     //int num = arr[i];
      int count = 0;
    for(int j=0; j<n; j++){ 
        if(arr[i]== arr[j]){
            count++;
        }
        else{
        if(count == 1) return  arr[i];
        }
    }
}

}
// TC--> 0(n2)
// SC--> 0(1) 
int main(){
    int n;
    cin>>n;
    int arr[n-1];
    for(int i = 0; i<n-1; i++){
        cin>>arr[i];
    }
    int ans = findSingleNumber(arr,n);
    cout<<ans;
    return 0;

} 


