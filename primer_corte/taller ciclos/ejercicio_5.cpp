#include <iostream>
using namespace std;
int c=0, b=0, n=0;
int main(){
	cout<<"querido usuario, ingrese el numero:\n";
		cin>>n;
	if(n>0){
		while(b<n){
		n=n/10;
		c=c+1;
		b=b;
		cout<<"Tiene "<<c<<" de digitos \n";
		}
	}else{
		while(b>n){
		n=n/10;
		b=b-1;
		cout<<"Tiene "<<b<<" de digitos \n";
		}
	} 
	return 0;
}
