// bruteForce Approach
#include<iostream>
#include<vector>
using namespace std;
vector<int>findArrayIntersection(vector<int> &A, int n, vector<int> &B, int m){

    vector<int> ans;
    vector<int> vist(m,0); 
    for(int i = 0; i<n; i++){
        for(int j =0; j<m; j++){
            if(A[i] == B[j] && vist[j] == 0){
                ans.push_back(A[i]);
                vist[j] = 1;
                break;
            }
            if(B[j]>A[i]) 
             break;
        }
    }
    return ans;
}
int main(){
    int n,m;
    cin>>n;
    vector<int> A(n);
    for(int i =0; i<n; i++){
        cin>>A[i];
    }
    cin>>m;
    vector<int> B(m);
    for(int j =0 ; j<m; j++){
        cin>>B[j];
    }
    vector<int> ans =findArrayIntersection(A,n,B,m);
    for(int x : ans){
        cout<< x << " ";
    }
    return 0;
}
