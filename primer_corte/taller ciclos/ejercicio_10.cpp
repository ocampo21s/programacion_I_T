#include <iostream>
using namespace std;
int n = 0, b = 0, c = 0;
int main(){
    cout<<"Ingrese un numero: ";
    cin>>n;
    b = 1;
    while(b <= n){
        if(n % b == 0)
            c = c + 1;
        b = b + 1;
    }
    if(c == 2)
        cout<<"Es primo";
    else
        cout<<"No es primo";
    return 0;
}
