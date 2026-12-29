// LongestSubArray with k and k = 3
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int LongestSubArraywithK(vector<int> &a,  int k, int n ){
    int LongestLength = 0;
    for(int i = 0; i<n; i++){ // 0(n)
        //int sum = 0;
        for(int j =i; j<n; j++){ // 0(n)
        int sum = 0;
            for (int l = i; l<=j; l++){ // 0(n)
                sum += a[j];
            }
            
                if(sum == k){
                int len = j-i+1;
               LongestLength = max(LongestLength,len);

            }
        }
        
    //}

    return LongestLength;
     }
    }
// TC -->0(n*n*n) optimize to 0(n2) os best case 
// SC -->0(1)
int main(){
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i =0 ; i<n; i++){
        cin>>a[i];
    }
    int k;
    cin>>k;
     int ans = LongestSubArraywithK(a,k,n);
     cout<<ans;
}



