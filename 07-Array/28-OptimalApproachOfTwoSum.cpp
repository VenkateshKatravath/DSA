#include<iostream>
#include<vector>
using namespace std;
vector<int> TwoSum(vector<int> &a, int n , int target){
       int left = 0, right = n-1;
       sort(a.begin(),a.end());
       while (left<right){
       // int sum = left+right;
        if(a[left]+a[right] == target){
            return {left , right};
        }
        else if(a[left] + a[right] < target){
            left++;
        }
        else{
            right--;
        }
        
       }
       
        
       
}
// TC is 0(n) is move to Left to right and 0(nlogN) is sorting 
// SC is 0(1) bez iam not using any extra space and iam changing array then SC is 0(n) 
int main(){
    int n ;
    cin>>n;
    vector<int> a(n);
    for(int i= 0; i<n; i++){
        cin>>a[i];
    }
    int target;
    cin>>target;
    vector<int> ans = TwoSum(a,n,target);
     for(auto x : ans){

    cout<<x<<" ";
 
     }
     return 0;
}