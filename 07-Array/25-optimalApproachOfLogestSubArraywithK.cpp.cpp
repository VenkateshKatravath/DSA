#include<iostream>
#include<vector>
using namespace std;
int LongestSubArrayWithSumK(vector<int> &a, int k ,int n){
    int left =0 , right = 0;
    int sum = a[0];
    int maxlen = 0;
    while(right<n){
        while(left<=right && sum > k){
            sum -= a[left];
            left++;

        }
        if(sum == k){
            maxlen = max(maxlen , right - left);
        }
        right++;
        if(right<n) sum += a[right];
    }
    return maxlen;
    
}
// TC is 0(2n)
// SC is 0(1)
int main(){
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i =0 ; i<n; i++){
        cin>>a[i];
    }
    int k;
    cin>>k;
     int ans = LongestSubArrayWithSumK(a,n,k);
     cout<<ans;
}
