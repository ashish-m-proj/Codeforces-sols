#include <iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int test=0; test<t; test++){
        int a, b, c;
        cin>>a>>b>>c;
        if(c%2==0){
            if(a>b){
                cout<<"First
";
            }
            else{
                cout<<"Second
";
            }
        }
        else{
            if(b>a){
                cout<<"Second
";
            }
            else{
                cout<<"First
";
            }
        }
    }
}