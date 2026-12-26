#include<iostream>
#include<vector>
using namespace std;
int  LinearSearch(vector<int> &a, int n , int num){
for(int i = 0; i<n; i++){
    if(a[i] == num){
        return i;
    }
}
return - 1;

}
 // time complexcity is 0(n)
 // spacecomplexcity is 0(1)

 int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i =0 ;i<n; i++){
        cin>>arr[i];
    }
    int num;
    cin>>num;

     int ans = LinearSearch(arr,n , num);
        cout<< ans << " ";
    return 0;
}

