#include <bits/stdc++.h>
using namespace std;
int main(){
  int t;
  cin>>t;
  while(t--){
    int n, k, odd=0; 
    string s;
    cin>>n>>k>>s;
    int cnt[26]={0};
    for(int i=0; i<n; i++){
      cnt[s[i]-97]++;
    }
    for(int i=0; i<26; i++){
      if(cnt[i]%2!=0){
        odd++;
      }
    }
    cout<<(odd-k<2?"YES":"NO")<<endl;
  }
}