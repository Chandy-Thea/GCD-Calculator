#include<iostream>
using namespace std;

int calculatorGCD(int a, int b){
	if(a < 0) a = -a;
    if(b < 0) b = -b;
	
	int r;
	if(b==0){
		return a;
	}
	r = a%b;
	return calculatorGCD(b,r);
}

int main(){
	int a,b;
	cout<<"Input a = "; cin>>a;
	cout<<"Input b = "; cin>>b;
	cout<<"gcd(a,b) = "<<calculatorGCD(a, b)<<endl;
	return 0;
}
