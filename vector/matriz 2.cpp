#include <iostream>
using namespace std;

int n[4][3],acu=0,acu1=0,acu2=0,acu3=0;

int main(){
for(int i=0;i<4;i++){
	acu=0,acu1=0,acu2=0,acu3=0;
	for(int j=0;j<3;j++){
		cout<<"querido usuario ingrese el numero para la fila "<<i<<" columna "<<j<<" : ";
		cin>>n[i][j];
		
		acu+=n[0][j];
		acu1+=n[1][j];
		acu2+=n[2][j];
        acu3+=n[3][j];
}
	}


cout<<acu<<endl<<acu1<<endl<<acu2<<endl<<acu3;
}



