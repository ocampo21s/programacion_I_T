#include<iostream>
using namespace std;

int n=0,numUsua,cpa=0,cim=0;

int main(){
	setlocale(LC_ALL,"");
	while(n<10){
		cout<<"querido usuario ingrese el numero "<<n+1<<" : ";
        cin>>numUsua;
		
		if(numUsua%2==0){
		cpa=cpa+1;
			
			
		}
		else{
			cim=cim+1;
		}
		n=n+1;
	}
	cout<<"querido usuario la cantidad de numeros pares es : "<<cpa<<endl;
	cout<<"querido usuario la cantidad de numeros impares es : "<<cim;
	return 0;
}
