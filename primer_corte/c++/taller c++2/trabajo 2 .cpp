#include <iostream>
using namespace std;

string msj, clima;

int main (){
    cout<<"apreciado usuario ingrese el mes del año: ";
    cin>>clima;
    
    if(clima == "junio" || clima == "julio" || clima == "agosto"){
        msj = "Verano";
    }
    else if(clima == "septiembre" || clima == "octubre" || clima == "noviembre"){
        msj = "otoño";
    }
    else if(clima == "diciembre" || clima == "enero" || clima == "febrero"){
        msj = "invierno";
    }
    else if(clima == "marzo" || clima == "abril" || clima == "mayo"){
        msj = "primavera";
    }
    else{
        msj = "NULL";
    }

    cout<<"apreciado usuario el tipo de clima es: "<<msj;
}
