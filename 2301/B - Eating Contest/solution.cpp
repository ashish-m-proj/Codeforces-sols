#include <bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while(t--){
		int n, m, x, y;
		cin>>n>>m>>x>>y;
		bool alice=false;
		if(n==x || m==y || x==1 || y==1){
			alice=true;
		}
		else if((n*m)%2==0){
			alice=true;
		}
		cout<<(alice? "Alice" : "Bob")<<endl;
	}
} 