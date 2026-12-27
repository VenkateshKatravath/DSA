#include<iostream>
#include<vector>
#include<unordered_map>
#include<Algorithm>
using namespace std;
int LongestSubArrayWithSumK(vector<int> &a, int n , long long k){
    unordered_map<long long , int > preSumMap;
    long long sum = 0 ;
    int maxlen = 0;
    for(int i = 0 ; i<n; i++){
        sum +=a[i]; 
         if(sum == k){
        maxlen = max(maxlen, i+1);

    }
    int rem = sum - k;
    if(preSumMap.find(rem) != preSumMap.end()){
        int len = i - preSumMap[rem];
        maxlen =max(maxlen, len);
    }
    if(preSumMap.find(sum) == preSumMap.end()){
        preSumMap[sum] = i ;

        }
    }
        return maxlen;

}
// if I use map Tc is 0(nlogn) bcz of keys are sorted 
// if I use unorderedMap Tc  worest case is 0(n2) 
// Sc is 0(n) 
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