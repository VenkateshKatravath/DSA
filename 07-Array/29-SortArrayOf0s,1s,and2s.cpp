#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void SortArray(vector<int> &a){
    sort(a.begin(),a.end());
}
// TC is 0(nlogn)
// SC is denpends on implementation 

int main(){
    int n;
    cin>>n;
     vector<int> arr(n);
     for(int i= 0; i<n;i++){
        cin>>arr[i];
     }
     SortArray(arr);

     for(int i= 0; i<n;i++){
        cout<<arr[i] <<" ";
}
return 0;
}