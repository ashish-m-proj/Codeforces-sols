#include <bits/stdc++.h>
using namespace std;
int main(){
  int t;
  cin>>t;
  while(t--){
    int n, min_gcd=200;
    cin>>n;
    int a[n];
    for(int i=0; i<n; i++){
      cin>>a[i];
    }
    for(int i=0; i<n; i++){
      for(int j=i+1; j<n; j++){
        int gcd;
        gcd=__gcd(a[i], a[j]);
        if(gcd<min_gcd){
          min_gcd=gcd;
        }
      }
    }
    if(min_gcd<3){
      cout<<"YES"<<endl;
    }
    else{
      cout<<"NO"<<endl;
    }
  }
}