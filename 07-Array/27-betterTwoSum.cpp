#include<iostream>
#include<vector>
#include<map>
using namespace std;
vector<int> TwoSum(vector<int> &a , int n , int target){
    int t = target;
    map<int ,int> map;
    for(int i =0; i<n; i++){
        int required = t - a[i];
        if(map.find(required)  != map.end()){
            return {map[required], i};
        }
        map[a[i]] = i;
    }
    return {-1,-1};
}
// TC is 0(n*logn)
// SC is 0(n)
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