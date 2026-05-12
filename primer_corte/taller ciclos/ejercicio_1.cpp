#include <iostream>
using namespace std;

int main(){
	int n;
	int i=1 , suma = 0;
	
	cout<<"querido usuario ingrese el numero ";
	 cin>>n;
	
	if(n>0){
		
	while(i<=n){

		suma = suma + i;
		i++;
		
	}
	
	
	}else{
		cout<<"NULL";
	}
		cout<<"la suma es "<<suma<<endl;

	
	
	
	return 0;
}
