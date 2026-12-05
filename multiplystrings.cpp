/*Q- multiply two strings*/
#include<bits/stdc++.h>
using namespace std;
  
void solve(){
    string n1, n2;
    cin>>n1>>n2;
    string ans;
    
    for(int i=0;i<n1.length();i++){
        ans= n1[i]*n2[i];
    }

    cout<<n1<<n2<<endl;
    cout<<ans<<endl;

}

signed main(){
    solve();
}