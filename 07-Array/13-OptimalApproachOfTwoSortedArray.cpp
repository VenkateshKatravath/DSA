#include<iostream>
#include<vector>
#include<set>
using namespace std;

vector<int> SortedArrays(vector<int> &a, vector<int> &b){
    int n1 = a.size();
    int n2 = b.size();
    int i = 0;
    int j = 0;
    vector<int> unionArray;
    while (i<n1 && j<n2)
    {
       if(a[i]<=b[j]){
        if(unionArray.size() == 0 || 
        unionArray.back() != a[i]){
            unionArray.push_back(a[i]);
        }
        i++; // a[i] --> if u tack it or not i move i++
       }

       else{
        if(unionArray.size() == 0 || 
        unionArray.back() != b[j]){
            unionArray.push_back(b[j]);
        }
        j++;

       }
    }
       while(i<n1){
        if(unionArray.size() == 0 ||
    unionArray.back() != a[i]){
        unionArray.push_back(a[i]);
    }
    i++;
}
        while(j<n2){
        if(unionArray.size() == 0 ||
    unionArray.back() != b[j]){
        unionArray.push_back(b[j]);
     }
     j++;

 }
return unionArray;

 }

    
    
     int main(){
        int n1,n2;
        cin>>n1;
        cin>>n2;
        vector<int> a(n1);
        vector<int> b(n2);
        for(int i =0; i<n1; i++){
            cin>>a[i];
        }
        for(int i =0; i<n2; i++){
            cin>>b[i];
    }
     vector<int> ans = SortedArrays(a,b);
     for(auto it: ans){
        cout<<it<<" ";
     }
     return 0;
    
    }
    

