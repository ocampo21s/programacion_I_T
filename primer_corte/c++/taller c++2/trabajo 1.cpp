#include <iostream>
using namespace std;

string msj;
int num,null;

int main(){
	
	cout<<"querido usuario ingrese el numero: ";
	cin>>num;
	if(num>=0 && num<=20){
		
			if(num%2==0){
				switch(num){
                case 0:
	            msj="cero";
	            break;
	
	            
	            case 2:
	            msj="dos";
	            break;
	
	            
              	case 4:
            	msj="cuatro";
            	break;
	
            	
            	case 6:
            	msj="seis";
             	break;
	
             	
             	case 8:
            	msj="ocho";
               	break;
	
                
                case 10:
              	msj="diez";
            	break;
	
	            
            	case 12:
               	msj="doce";
	            break;
	
	            
             	case 14:
            	msj="catorce";
            	break;
	
             	
              	case 16:
	            msj="dieciséis";
              	break;
	
            	
              	case 18:
               	msj="dieciocho";
               	break;
	
            	
            	case 20:
               	msj="veinte";
            	break;
            	
            	
			
			}
		cout<<"querido usuario el numero es: "<<msj;
		
				}	else {
					cout<<"es impar";
				
			}
		}
		else {
			cout<<"no se puede realizar";
		}
			
		return 0;
			
	}
		
			
	


