/*
santiago ocampo enciso
jose leandro bustamante 
menu de comida-LUCERNA
*/
#include <iostream>
using namespace std;
int main(){
	int menu,DESAYUNOS,GELATOS,BEBIDAS_FRIAS,REPOSTERIA,VINOS;
	
	cout<<" ==LUCERNA== "<<endl;
	cout<<"1.DESAYUNOS"<<endl;
	cout<<"2.GELATOS"<<endl;
	cout<<"3.BEBIDAS FRIAS"<<endl;
	cout<<"4.REPOSTERIA"<<endl;
	cout<<"5.SELECCION DE VINOS"<<endl;
	cin>>menu;
	
	switch (menu){
	
	case 1 :
	cout<<" ==LUCERNA DESAYUNOS== "<<endl;
    cout<<"1.PORCION DE FRUTA"<<endl;
	cout<<"2.PANCAKES LUCERNA"<<endl;
    cout<<"3.TORTILLA DE HUEVO"<<endl;
    cout<<"4.HUEVOS AL GUSTO"<<endl;
    cout<<"5.HUEVOS CON JAMON Y QUESO"<<endl;
    cin>>DESAYUNOS;
           switch (DESAYUNOS){
	
	case 1 :
	cout<<" ==PORCION DE FRUTA== "<<endl;
    cout<<"Porcion de fruta fresa de temperatura cortada en brunoise."<<endl;
    cout<<"el precio a pagar por la porcion de frutas es $10.000";
    break;
   	case 2 :
	cout<<" ==PANCAKES LUCERNA== "<<endl;
    cout<<"Tres esponjosos pancakes acompañados de coulis de fresa."<<endl;
    cout<<"el precio a pagar por el pancake lucerna es $16.300";
    break;
    case 3 :
    cout<<" ==TORTILLA DE HUEVO== "<<endl;
    cout<<"Tortilla de huevo con queso mozzarella, parmesano y tocineta."<<endl;
    cout<<"el precio a pagar por la tortilla de huevo es $13.000";
    break;
     case 4 :
    cout<<" ==HUEVOS AL GUSTO== "<<endl;
    cout<<"Eligelos fritos, revueltos o con cebolla y tomate."<<endl;
    cout<<"el precio a pagar por los huevos al gusto es $10.400";
      break;
    case 5 :
    cout<<" ==HUEVOS CON JAMON Y QUESO== "<<endl;
    cout<<"Huevos revueltos con jamon y queso, mozzarella."<<endl;
    cout<<"el precio a pagar por los huevos con jamon y queso es de  $16.000";
    break;
	}
	break;
	case 2 :
    	
	cout<<" ==LUCERNA GELATOS== "<<endl;
    cout<<"1.COPA DINAMARCA"<<endl;
	cout<<"2.COPA JUNIOR"<<endl;
    cout<<"3.COPA TROPICAL"<<endl;
    cout<<"4.COPA TUTI FRUTTI"<<endl;
    cout<<"5.COPA COLOMBIA"<<endl;
    cin>>GELATOS;
           switch (GELATOS){
	
	case 1 :
	cout<<" ==COPA DINAMARCA== "<<endl;
    cout<<"Tres porciones de gelato artesanal de vainilla,chantilly,salsa de chocolate."<<endl;
    cout<<"el precio a pagar por la copa dinamarca es $25.500";
    break;
   	case 2 :
	cout<<" ==COPA JUNIOR== "<<endl;
    cout<<"Una porcion de gelato acompañada con chips de chocolate, gomitas, masmelo."<<endl;
    cout<<"el precio a pagar por la copa junior es de $12.000";
    break;
    case 3 :
    cout<<" ==COPA TROPICA== "<<endl;
    cout<<"Dos porciones de gelato de piña, vainilla, trocitos de piña y salsa de maracuya."<<endl;
    cout<<"el precio a pagar por copa tropical es de $18.000";
    break;
     case 4 :
    cout<<" ==COPA TUTI FRUTTI== "<<endl;
    cout<<"Dos porciones de gelato, ensalda de frutas, vainilla y fresa."<<endl;
    cout<<"el precio a pagar por los huevos al gusto es $10.400";
      break;
    case 5 :
    cout<<" ==COPA COLOMBIA== "<<endl;
    cout<<"Dos porciones de gelato vainilla y licor de cafe."<<endl;
    cout<<"el precio a pagar por la copa colombia es de  $16.000";
    break;
}
    break;
    case 3:
    	cout<<" ==BEBIDAS FRIAS== "<<endl;
    cout<<"1.LIMONADA NATURAL"<<endl;
	cout<<"2.LIMONADA DE FRESA"<<endl;
    cout<<"3.MILO FRIO"<<endl;
    cout<<"4.COCA-COLA"<<endl;
    cout<<"5.LIMONADA DE HIERBABUENA"<<endl;
    cin>>BEBIDAS_FRIAS;
           switch (BEBIDAS_FRIAS){
	
	case 1 :
	cout<<" ==LIMONADA NATURAL== "<<endl;
    cout<<"el precio a pagar por la limonada natural es $9.200";
    break;
   	case 2 :
	cout<<" ==LIMONADA DE FRESA== "<<endl;
    cout<<"el precio a pagar por la limonada de fresa es de $13.200";
    break;
    case 3 :
    cout<<" ==MILO FRIO== "<<endl;
    cout<<"el precio a pagar por el milo frio es de $12.400";
    break;
     case 4 :
    cout<<" ==COCA-COLA== "<<endl;
    cout<<"Botella origuinal 300ml."<<endl;
    cout<<"el precio a pagar por la gaseosa es de $8.700";
      break;
    case 5 :
    cout<<" ==LIMONADA DE HIERBABUENA== "<<endl;
    cout<<"el precio a pagar por la limonada de hierbabuena es de  $13.200";
    break;
}
 break;
 case 4:
 	cout<<" ==LUCERNA REPOSTERIA== "<<endl;
    cout<<"1.TIRAMISU"<<endl;
	cout<<"2.PORCION DE TORTA"<<endl;
    cout<<"3.TORTA LIGHT"<<endl;
    cout<<"4.VOLCAN DE CHOCOLATE"<<endl;
    cout<<"5.MILHOJA LUCERNA"<<endl;
    cin>>REPOSTERIA;
           switch (REPOSTERIA){
	
	case 1 :
	cout<<" ==TIRAMISU== "<<endl;
    cout<<"el precio a pagar por el tiramisu es $11.500";
    break;
   	case 2 :
	cout<<" ==PORCION DE TORTA== "<<endl;
    cout<<"Torta sancher,selva negra,maria luisa,zanahoria o mediterranea."<<endl;
    cout<<"el precio a pagar por la porcion de torta es de $9.200";
    break;
    case 3 :
    cout<<" ==TORTA LIGHT== "<<endl;
    cout<<"Deliciosa base de bizcochuelo dietetico endulzado con splenda."<<endl;
    cout<<"el precio a pagar por la torta light es de $12.400";
    break;
     case 4 :
    cout<<" ==VOLCAN DE CHOCOLATE== "<<endl;
    cout<<"Postre de chocolate con interior cremoso de ganache de chocolate,acompañado de helado de vainilla."<<endl;
    cout<<"el precio a pagar por los huevos al gusto es $13.400";
      break;
    case 5 :
    cout<<" ==MILHOJA LUCERNA== "<<endl;
    cout<<"Tradicional receta de pastel dulce, elaborado con laminas finas de hojaldre."<<endl;
    cout<<"el precio a pagar por la milhoja lucerna es de  $8.600";
    break;
    }
	break;
	case 5: 
	 	cout<<" ==SELECCION DE VINOS== "<<endl;
    cout<<"1.VINO DE LA CASA"<<endl;
	cout<<"2.VINO JOVEN BOTELLA"<<endl;
    cout<<"3.VINO ROSE BOTELLA"<<endl;
    cout<<"4.VINO RESERVA BOTELLA"<<endl;
    cout<<"5.SANGRIA"<<endl;
    cin>>VINOS;
           switch (VINOS){
	
	case 1 :
	cout<<" ==VINO DE LA CASA== "<<endl;
    cout<<"el precio a pagar por el vino de la casa es $14.000  la copa";
    break;
   	case 2 :
	cout<<" ==VINO JOVEN BOTELLA== "<<endl;
    cout<<"Merlot y malbec."<<endl;
    cout<<"el precio a pagar por el vino joven es de $74.000";
    break;
    case 3 :
    cout<<" ==VINO ROSE BOTELLA== "<<endl;
    cout<<"Lambrusco."<<endl;
    cout<<"el precio a pagar por el vino rose es de  $98.000";
    break;
     case 4 :
    cout<<" ==VINO RESERVA BOTELLA== "<<endl;
    cout<<"merlot,malbec o carmenere."<<endl;
    cout<<"el precio a pagar por el vino de reserva es de $84.000";
      break;
    case 5 :
    cout<<" ==SANGRIA== "<<endl;
    cout<<"el precio a pagar por la sangria en jarra es de $62.000";
    break;
    }
}
}





