#include <iostream>
using namespace std;
int num1,num2,num3,ma,me,mcd;
int main(){
	cout<<"querido usuario ingrese los 3 numeros : ";
	cin>>num1>>num2>>num3;
	if(num1==num2 || num1==num3||num2==num3){
		cout<<"NULL";
		}else{
			if(num1>num2||num1>num3 & num2>num3){
			ma=num1;
			cout<<"el numero mayor es el " <<num1<<"\nel del medio es "<<num2<<"\nel ultimo es "<<num3;
			
			}else{
					if(num2>num1||num2>num3 & num1>num3){
					me=num2;
				cout<<"el numero mayor es el " <<num2<<"\nel del medio es "<<num1<<"\nel ultimo es "<<num3;
				}else{
					if(num3>num1||num3>num2 & num1>num2){
					mcd=num3;
					cout<<"el numero mayor es el " <<num3<<"\nel del medio es "<<num1<<"\nel ultimo es "<<num2;
				}
				
			}
			}
			
			
			return 0;
		}
	}
	
	

