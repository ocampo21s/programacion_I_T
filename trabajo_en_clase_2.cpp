#include <iostream>
using namespace std;


int tam=7,i;

int main(){
	int num[tam];
	int mayor=0;
	//comas
	setlocale(LC_ALL,"");
	

	
	for(i=0; i<tam; i++){
		cout<<"Apreciado usuario ingrese el numero "<<i+1<<" : ";
		cin>>num[i];
			if(num[i]>mayor){
			mayor=num[i];
			
		}
	}
		for(i=0; i<tam; i++){
		cout<<"  "<<num[i];
	}
	

	cout<<"\n el numero mayor es : "<<mayor;

}

