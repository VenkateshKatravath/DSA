#include<iostream>
using namespace std;
vector<int> MoveAllZeros(vector<int> &a, int n){
    int j = -1;
    for(int i = 0; i<n; i++){ // timecomplexcity is 0(x)
        if(a[i]==0){
            j = i;
            break;
        }
    }
    if (j == -1) return a;

    for(int i =j+1; i<n; i++){ // timecomplexcity is 0(n-x)
        if(a[i]!=0){
            swap(a[i],a[j]);
            j++;
        }
    }
    return a;
} 
// 0(x)+0(n-x) = 0(n) is overal timecomplexcity 
  // spacecomplexcity is 0(1) and 
  // iam not using any extra spacecomplecity but yah iam using give array
  
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i =0 ;i<n; i++){
        cin>>arr[i];
    }
    arr = MoveAllZeros(arr,n);
    for(int i =0 ;i<n; i++){
        cout<<arr[i]<< " ";
    }
    return 0;
}

