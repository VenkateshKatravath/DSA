#include<iostream>
using namespace std;
    int findMaxConsecutiveOnes(int arr[], int n){
        int max = 0;
        int count = 0;
        for(int i = 0; i<n; i++){
            if(arr[i] == 1){
                count ++;
            }
            else{
                 count = 0;
            }
        if(count > max ){
            max = count ;
        }
    }
    return max;
}
    int main(){
        int n ;
        cin>>n;
        int arr[n];
        for(int i =0 ;i<n; i++){
            cin>>arr[i];
        }
        int ans =findMaxConsecutiveOnes(arr,n);
        cout<<ans;
        
        return 0;
    }
        

