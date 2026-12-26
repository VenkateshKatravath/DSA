#include<iostream>
#include<vector>
using namespace std;
vector<int> findIntersection(vector<int> &A, int n, vector<int> &B,int m){
    int i = 0;
    int j = 0;
    vector<int> ans;
    while(i<n && j<m){
        if(A[i]<B[j]){
            i++;
        }
        else if(B[j]<A[i]){
            j++;
        }
        else{
            ans.push_back(A[i]);
            i++;
            j++;
        }
    }
return ans;
}
int main(){
    int n,m;
    cin>>n;
    vector<int> A(n);
    for(int i = 0; i<n; i++){
        cin>>A[i];
    }
    cin>>m;
    vector<int> B(m);
    for(int j = 0; j<m; j++){
        cin>>B[j];
    }
    vector<int> ans =findIntersection(A,n,B,m);
    for(int  x : ans ){
        cout<< x<<" ";
    }
    return 0;
}

