#include <iostream>
using namespace std;

//santiago ocampo enciso,nicolas arias,deiby alejandro,johoan franco,juan miguel marin,miguel monsalve

int main() {

int  cont=0 ;
for(int n=1;n<=3;n++){
	
 int i = 1 ;
 
  while(i<=3){
  cont++;
  
  	
  // Chasquido 1
    cout << " \\ | \n";
    cout << "-- O\n\n";
    
 // Chasquido 2
    cout << " \\ |     \\ |\n";
    cout << "-- O    -- O\n\n";

    // Chasquido 3
    cout << " \\ |     \\ |     \\ |\n";
    cout << "-- O    -- O    -- O\n";
   
    
   i++;
}
  if(cont==3){
  	
  	
  	 //sentado
    cout << "   O  |\n";
    cout << "  -|__|\n";
    cout << "  /|  |\n"<<endl;
   
  }
	else if(cont==6){
	
		 //acurrucado
    cout << "  O  \n";
    cout << " /-  \n";
    cout << " |_ \n"<<endl;
	}
	else if(cont==9){

		 //cruz persona
    cout << "   O  \n";
    cout << " __|__\n";
    cout << "   |\n";
    cout << "  /|\n"<<endl;
    
	}

}

	
	return 0;
}
