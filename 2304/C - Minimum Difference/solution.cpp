#include <bits/stdc++.h>
using namespace std;
int main(){
  int t;
  cin>>t;
  while(t--){
    long long n, s, diff;
    cin>>n>>s;
    if(n*(n+1)/2>s){
      cout<<-1<<endl;
    }
    else{
      diff=s-(n*(n+1)/2);
      for(int i=0; i<n-diff%n; i++){
        cout<<i+1+diff/n<<" ";
      }
      for(int i=n-diff%n; i<n; i++){
        cout<<i+2+diff/n<<" ";
      }
      cout<<endl;
    }
  }
}