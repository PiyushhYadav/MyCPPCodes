/*Q- multiply two strings*/
#include<bits/stdc++.h>
using namespace std;
  
void solve(){
    string n1, n2;
    cin>>n1>>n2;
    int n=n1.length();
    int m=n2.length();

    vector<int> result(n+m,0);

    if(n1=="0" && n2=="0") cout<<"0"<<endl;

    //multiply from right to left
    for(int i=n-1;i>=0;i--){
        for(int j=m-1;j>=0;j--){
            int d1=n1[i]-'0';
            int d2=n2[j]-'0';

            int sum=(d1*d2) + result[i+j+1];
            result[i+j+1]=sum % 10;//current digit overwrite
            result[i+j] += sum/10; //carry forward to left
        }
    }
    //convert result array to string and skip any leading 0s
    string ans;
    for(int digit:result){
        if(ans.empty() && digit==0) continue;
        ans.push_back(digit + '0');
    }
    
    cout<<ans<<endl;
}

signed main(){
    solve();
}