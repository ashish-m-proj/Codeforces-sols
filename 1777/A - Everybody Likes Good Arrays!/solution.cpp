#include <bits/stdc++.h>
using namespace std;
int main(){
  int t;
  cin>>t;
  while(t--){
    int n, g=0;
    cin>>n;
    int a[n];
    for(int i=0; i<n; i++){
      cin>>a[i];
    }
    for(int i=0; i<n-1; i++){
      if(a[i]%2==0){
        if(a[i+1]%2!=0){
            continue;
        }
        else{
          g++;
        }
      }
      else{
        if(a[i+1]%2==0){
          continue;
        }
        else{
          g++;
        }
      }
    }
    cout<<g<<endl;
  }
}