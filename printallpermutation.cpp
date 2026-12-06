/*Q- print all permutation of the number*/
#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    do{
        for(auto e:arr) cout<<e;
        cout<<endl;
    }
    while(next_permutation(arr.begin(),arr.end()));
}

signed main(){
    solve();
}