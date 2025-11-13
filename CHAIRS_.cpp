#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t,x,y;
    cin>>t;
    while(t){
        cin>>x>>y;
        if(y < x){
            cout<<x - y;
        }
        else{
            cout<<0;
        }
        cout<<endl;
        t--;
    }
}
