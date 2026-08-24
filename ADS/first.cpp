#include <bits/stdc++.h>
using namespace std;

int main() {
	int a,b,result;
	char op;
	cout<<"enter the operator(+,-,*,/)";
	cin>>op;
	cout<<"enter the number";
	cin>>a>>b;
	switch(op){
	case'+' :
	result=a+b;
	cout<<"result"<<"a"<<"+"<<"b"<<"="<<result<<endl;
	break;
	case'-':
	result=a-b;
	cout<<"result"<<"a"<<"-"<<"b"<<"="<<result<<endl;
	break;
	case'*':
	result=a*b;
	cout<<"result"<<"a"<<"*"<<"b"<<"="<<result<<endl;
	break;
	case'/':
	if(b!=0){
	    result=a/b;
	    cout<<"result"<<"a"<<"/"<<"b"<<"="<<result<<endl;
	    }
	else{
	    cout<<"number is invalid: cannot divide by zero";
	    }
	 default:
	  cout<<"invalid operator"<<endl;
	}
	return 0;
}
