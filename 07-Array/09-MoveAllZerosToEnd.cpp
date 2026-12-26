// brute force approach
#include<iostream>
#include<vector>
using namespace std;
vector<int>  MoveZeros(int n, vector<int> a){
    // step-1
vector<int> temp;
for(int i=0; i<n; i++){ // 0(n)
    if(a[i]!=0){
       temp.push_back(a[i]);
    }
}
// step-2
int nz = temp.size();
for(int i=0; i<nz; i++){ // 0(x)
    a[i] = temp[i];
}
// step 3
for(int i =nz; i<n; i++){ // 0(n-x)
    a[i] = 0;
}
return a;

}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i =0; i<n; i++){
        cin>>arr[i];
    }
     arr = MoveZeros(n,arr);
    for(int i =0;i<n; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
} // timecomplexcity is 0(2n) 
  // extraspace complexcity is 0(x)--> 0(n)