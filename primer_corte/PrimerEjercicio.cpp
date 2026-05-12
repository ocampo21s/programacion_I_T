#include <iostream>
using namespace std;
int a=0, b=0, c=0, d=0;
int main(){
	cout<<"Querido usuario, ingrese el numero que desea que le sumemos todos los numeros antes de el (solo enteros):";
		cin>>c;
		d=c;
	if(c>0){
		while(b<=d){
		a=a+c;
		c=c-1;
		b=b+1;
		}
	}else{
		cout<<"No pueden ser numeros negativos";
	}
	cout<<a;
	return 0;
}
