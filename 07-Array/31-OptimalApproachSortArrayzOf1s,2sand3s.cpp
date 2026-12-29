#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void SortArray(vector<int> &a, int n){
    int low = 0, mid = 0, high = n-1;
    while (mid<=high){
        if(a[mid ]== 0){
            swap(a[low],a[mid]);
            low ++; 
            mid++;
        }
        else if(a[mid] == 1){
            mid++;
        }
        else{
            swap(a[mid],a[high]);
            high--;
        }
        
    }
    
    
}
// TC is 0(n)
// SC is 0(1)

int main(){
    int n;
    cin>>n;
     vector<int> arr(n);
     for(int i= 0; i<n;i++){
        cin>>arr[i];
     }
     SortArray(arr,n);

     for(int i= 0; i<n;i++){
        cout<<arr[i] <<" ";
}
return 0;
}