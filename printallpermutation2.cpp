#include<bits/stdc++.h>
using namespace std;

void solve(){
    string s;
    cout<<"Enter String: "<<endl;
    cin>>s;

    do{
        cout<<s<<endl;
    }
    while(next_permutation(s.begin(),s.end()));
}

signed main(){
    solve();
}