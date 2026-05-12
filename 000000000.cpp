#include <iostream>
using namespace std;

int main() {

    int cont = 0;

    for(int ronda = 1; ronda <= 3; ronda++) {

        int i = 1;

        while(i <= 3) {
            cont++;

            cout << "CHASQUIDO " << cont << endl;
            cout << " \\ | " << endl;
            cout << "-- O " << endl << endl;

            i++;
        }

        if(cont == 3) {
            // Figura 1
            cout << "   O  |" << endl;
            cout << "  -|__|" << endl;
            cout << "  /|  |" << endl << endl;
        }
        else if(cont == 6) {
            // Figura 2
            cout << "   O" << endl;
            cout << "  /-" << endl;
            cout << "  |_ " << endl << endl;
        }
        else if(cont == 9) {
            // Figura 3
            cout << "   O" << endl;
            cout << " __|__" << endl;
            cout << "   |" << endl;
            cout << "  / \\" << endl;
        }
    }

    return 0;
}
