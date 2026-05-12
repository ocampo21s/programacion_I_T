#include <iostream>
using namespace std;
int a = 0, b = 0, c = 0, n = 0;
int main(){
    cout<<"Ingrese un numero: ";
    cin>>n;
    while(n != 0){
        a = n % 10;
        if(a % 2 == 0)
            c = c + 1;
        n = n / 10;
    }
    cout<<"Digitos pares: "<<c;
    return 0;
}
