#include <iostream>
using namespace std;
int a=0, i=0, f=0, b=0;
int main(){
	cout<<"ingrese el rango inicial : \n";
		cin>>i;
	cout<<"ingrese el rango final : \n";
		cin>>f;
	if(f>i){
		while(i<=f){
		a=i;
		i=i+1;
		b=a%2;
		if(b==0){
			cout<<a<<"\n";
		}
		}
	}else{
		cout<<"Null";
	}
	return 0;
}
