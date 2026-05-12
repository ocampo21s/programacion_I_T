#include <iostream>
using namespace std;
int a=5, c=1, b=0, d=0;
int main(){
	cout<<"Querido usuario, ingrese el numero:\n";
		cin>>d;
	if(d>0){
		while(b<d){
		a=5*c;
		c=c+1;
		b=b+1;
		cout<<a<<"\n";
		}
	}else{
		c=-1;
		while(b>d){
		a=5*c;
		c=c-1;
		b=b-1;
		cout<<a<<"\n";
		}
	}
	return 0;
}
