#include <bits/stdc++.h>
using namespace std;
int main(){
  int t;
  cin>>t;
  while(t--){
    int n, max, pos;
    cin>>n;
    int a[n];
    for(int i=0; i<n; i++){
      cin>>a[i];
    }
    max=*max_element(a, a+n);
    if(a[0]==max || a[n-1]==max){
      cout<<max-1<<endl;
    }
    else{
      cout<<max-2<<endl;
    }
  }
}