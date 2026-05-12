#include <iostream>
using namespace std;
int a = 0, b = 0, c = 0;
int main(){
    cout<<"Ingrese el primer numero: ";
    cin>>a;
    cout<<"Ingrese el segundo numero: ";
    cin>>b;
    int d = 1;
    while(d < a){
        if(a % d == 0)
            c = c + d;
        d = d + 1;
    }
    if(c == b){
        c = 0;
        d = 1;
        while(d < b){
            if(b % d == 0)
                c = c + d;
            d = d + 1;
        }
        if(c == a)
            cout<<"Son amigos";
        else
            cout<<"No son amigos";
    }else{
        cout<<"No son amigos";
    }
    return 0;
}
