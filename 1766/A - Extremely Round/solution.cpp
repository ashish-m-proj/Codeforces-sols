#include <bits/stdc++.h>
using namespace std;
int main(){
  int t;
  cin>>t;
  while(t--){
    int n, temp, cnt=0;
    cin>>n;
    temp=n;
    while(temp>0) {
    cnt++;
    temp/=10;
    }
    if(cnt>1){
      cout<<int((cnt-1)*9+n/(pow(10, cnt-1)))<<endl;
    }
    else{
      cout<<n<<endl;
    }
  }
}