 #include<iostream>
 #include<vector>
 #include<set>
 using namespace std;

 vector<int> SortedArrays(vector<int> &a, vector<int> &b){
       int n1 = a.size();
       int n2 = b.size();
 
     set<int> st;
     for(int i =0; i<a.size(); i++){
        st.insert(a[i]);
    }

     for(int i =0; i<b.size(); i++){
        st.insert(b[i]);

    }
     vector<int> temp;
     for(auto it : st){
        temp.push_back(it);
     }
     return temp;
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