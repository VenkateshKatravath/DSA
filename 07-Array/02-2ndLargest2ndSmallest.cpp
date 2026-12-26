#include<iostream>
#include<vector>
using namespace std;
int secondLargest(vector<int> &a,int n){
    int largest = a[0];
    int secondLargest = -1;
    for(int i= 1; i<n; i++){
        if(a[i]>largest){
            secondLargest = largest;
            largest = a[i];
        }
        else if(largest<a[i] && secondLargest>a[i]){
            secondLargest =a[i];
        }
    }
    return secondLargest;
}
int secondSmalest(vector <int> &a , int n){
    int smalest = a[0];
    int secondSmalest = INT_MAX;
    for(int i = 0; i<n ; i++){
        if(a[i]<smalest){
            secondSmalest =smalest;
            smalest = a[i];
        }
        else if (a[i]!=smalest && a[i]<secondSmalest){
            secondSmalest = a[i];
        }
    }
        return secondSmalest;
    }
    int main(){
        int n;
        cin>>n;
        vector<int>arr(n);
        for(int i=0; i<n; i++){
            cin>>arr[i];
    }
  cout<<"slargest"<< secondLargest(arr,n)<<endl;
  cout<<"ssmalest"<< secondSmalest(arr,n);
    
    return 0;

}
