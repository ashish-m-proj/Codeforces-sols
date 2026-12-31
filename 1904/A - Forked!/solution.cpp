#include <bits/stdc++.h>
using namespace std;
int main(){
  int t;
  cin>>t;
  while(t--){
    long long int a, b, xk, yk, xq, yq;
    cin>>a>>b>>xk>>yk>>xq>>yq;
    long int dx[8]={a, -a, a, -a, b, -b, b, -b};
    long int dy[8]={b, b, -b, -b, a, -a, -a, a};
    int n=(a==b)? 4:8;
    int sol=0;
    for(int i=0; i<n; i++){
      for(int j=0; j<n; j++){
        if(xk+dx[i]==xq+dx[j] && yk+dy[i]==yq+dy[j]){
          sol++;
        }
      }
    }
    cout<<sol<<endl;
  }
}