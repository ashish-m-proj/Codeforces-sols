#include <bits/stdc++.h>
using namespace std;
int main(){
  int t;
  cin>>t;
  while(t--){
    int n, k, last_l=-1, res=0, cnt=0;
    string s;
    cin>>n>>k>>s;
    for(int i=s.length()-1; i>-1; i--){
      if(s[i]=='l'){
        last_l=i;
        break;
      }
    }
    for(int i=0; i<n-1; i++){
      int cost=(s[i]!='w')+(last_l<=i);
      int o=min(i, cnt+k-cost);
      if(cost<=k && o>0){
        res=max(res, o+2);
      }
      if(s[i]=='o'){
        cnt++;
      }
    }
    cout<<res<<endl;
  }
}