#include <iostream>
using namespace std;
int n = 0, c = 0, a = 0;
int main(){
    cout<<"Ingrese un numero: ";
    cin>>n;
    while(n != 0){
    	
        a = n % 10;
        
        if(a < 0) a = -a;
        
        if(a > c)
        
            c = a;
            
            n /= 10;
    }
    cout<<"Digito mayor: "<<c;
    
    
    return 0;
    
    
}
