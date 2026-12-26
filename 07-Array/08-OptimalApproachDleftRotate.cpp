#include<iostream>
using namespace std;
void LeftRotate(int arr[], int n, int d){
    reverse(arr,arr+d); // timecomp is 0(d)
    reverse(arr+d,arr+n); // timecomp is 0(n-d)
    reverse(arr,arr+n); // timecomp is 0(n)

}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i= 0; i<n; i++){
        cin>>arr[i];
    }
    int d;
    cin>>d;
    LeftRotate(arr,n,d);
    for(int i =0; i<n; i++){
        cout<<arr[i] << " ";
    }
    return 0;

}
// timecomplexcity is 0(2n) it better the brute force approach
// extra space complexcity is 0(1)