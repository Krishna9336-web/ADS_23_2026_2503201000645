#include <bits/stdc++.h>
using namespace std;

int main() {
	int a,b,c,choice;
	cin>>a>>b>>c;
	cout << "Enter 1 to find greatest\n";
    cout << "Enter 2 to find smallest\n";
    cin >> choice;

	switch(choice){
case 1:
	    if(a>b && a>c){
        cout<<"a is greatest";
    }
    else if(b>c && b>a){
        cout<<"b is greatest";
    }
    else{
        cout<<"c is greatest";
    }
case 2:
     if(a<b && a<c){
        cout<<"a is smallest";
    }
    else if(b<c && b<a){
        cout<<"b is smallest";
    }
    else{
        cout<<"c is smallest";
    }
default:
cout<<"number is invalid" <<endl;
}
return 0;
}
