#include <bits/stdc++.h>
using namespace std;
int main(){
  int t;
  cin>>t;
  while(t--){
    string s;
    long long len=1;
    cin>>s;
    if(s[s.length()-1]=='L'){
      cout<<-1<<endl;
      continue;
    }
    for(int i=s.length()-1; i>=0; i--){
      if(s[i]=='S'){
        len=2*len+1;
      }
      else{
        len+=1;
      }
    }
    cout<<len<<endl;
  }
}