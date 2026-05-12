#include <iostream>
using namespace std;

int n[3][2],acu=0,acu1=0;

int main(){
for(int i=0;i<3;i++){
	for(int j=0;j<2;j++){
		cout<<"querido usuario ingrese el numero para la fila "<<i<<" columna "<<j<<" : ";
		cin>>n[i][j];
	}
			acu+=n[i][0];
		acu1+=n[i][1];

}

cout<<acu<<endl<<acu1;
}


