#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void SortArray(vector<int> &a, int n){
    int count0 = 0, count1 = 1, count2 = 2;
    for(int i = 0; i<n; i++){
        if(a[i] == 0) count0++;
        else if(a[i] == 1) count1++;
        else count2++;
    }
         
     
    for(int i = 0; i<count0; i++) a[i] = 0 ;
    for(int i = count0; i<count0+count1; i++) a[i] = 1 ;
    for(int i = count0+count1; i < n; i++) a[i] = 2 ;
    

    }
    // TC is 0(2n)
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