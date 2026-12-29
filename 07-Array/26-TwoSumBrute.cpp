#include<iostream>
#include<vector>
using namespace std;
vector<int> FindTarget(vector<int> &a, int n, int target){

    for(int i = 0; i<n; i++){
        for(int j =i+1; j<n; j++){
            if(a[i] + a[j] == target){
                return {i,j};
            }
        }
    }
     return {};


}
// TC is 0(n*n)
//  Auxiliary SC is 0(1)
int main(){
    int n ;
    cin>>n;
    vector<int> a(n);
    for(int i= 0; i<n; i++){
        cin>>a[i];
    }
    int target;
    cin>>target;
    vector<int> ans = FindTarget(a,n,target);
     for(auto x : ans){

    cout<<x<<" ";
 
     }
     return 0;
}