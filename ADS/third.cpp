#include <bits/stdc++.h>
using namespace std;

int main() {
	 int a,b,c;
    cin>>a>>b>>c;
     if(a<b && a<c){
        cout<<"a is smallest";
    }
    else if(b<c && b<a){
        cout<<"b is smallest";
    }
    else{
        cout<<"c is smallest";
    }

}
