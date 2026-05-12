#include <iostream>
using namespace std;

int main (){
 
	int ri,rf,vi,vf;
	int cont = 0;
	cout<<"ingrese el rango inicial : ";
	cin>>ri;
	cout<<"ingrese el rango final : ";
	cin>>rf;
	
	if(ri>rf){
	vf=ri;
	vi=rf;
    }else{
	vi=ri;
	vf=rf;
	
}   
	
	while(vi<=vf){
		cont++;
		vi++;
		
	
	}
    cout << "El rango tiene " <<cont<< " numeros" << endl;
	
		
	return 0;
}

