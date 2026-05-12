#include <iostream>
using namespace std;
int a = 0, n = 0;
int main(){
    cout<<"Ingrese un numero: ";
    cin>>n;
    while(n != 0){
        a = a * 10 + (n % 10);
        n /= 10;
    }
    cout<<"Numero inverso: "<<a;
    return 0;
}
