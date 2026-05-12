#include <iostream>
using namespace std;

int mes,dias,ano;

int main (){
	
	
	cout << "querido usuario Ingrese el numero del mes (1-12): ";
    cin >> mes;

    cout << "Ingrese el año : ";
    cin >> ano;
	
	switch(mes){
		
		case 1:
        	cout<<"Enero";
			dias=31;
			break;
			
			case 2:
				cout << "Febrero"<< endl;
            if (ano % 4 == 0) {
                dias = 29;
            } else {
                dias = 28;
            }
            break;
            
            case 3:
            	cout << "Marzo";
            	dias=31;
            	break;
            	
            	case 4:
            		cout << "Abril";
            	dias=30;
            	break;
            	
            	case 5:
            		cout << "Mayo";
            	dias=31;
            	break;
            	
            	case 6:
            		cout << "Junio";
            	dias=30;
            	break;
            	
            	case 7:
            		cout << "Julio";
            	dias=31;
            	break;
            	
            	case 8:
            		cout << "Agosto";
            	dias=31;
            	break;
            	
            	case 9:
            		cout << "Septiembre";
            	dias=30;
            	break;
            	
            	case 10:
            		cout << "Octubre";
            	dias=31;
            	break;
            	
            	case 11:
            		cout << "Noviembre";
            	dias=30;
            	break;
            	
            	case 12:
            		cout << "Diciembre";
            	dias=31;
            	break;
            	
            	return 0;
            	
		
		
		
		
	}
	
	cout << "Querido usuario el año escogido es: " << ano << " y tiene " << dias << " dias." << endl;
	
	return 0;
	
	
	
	
}
