#include <iostream>
using namespace std;
int est,cup,comp;
int main(){
	cout<<"querido usuario ungrese la cantidad de estudiantes:  ";
	cin>>est;
	if(est>20){
		comp=est-20;
		cout<<"\nse necesitan "<<comp<<" computadores";
	}
	else{
		cup=20-est;
		cout<<"\naun quedan "<<cup<<" cupos";
		
	}
	
}
