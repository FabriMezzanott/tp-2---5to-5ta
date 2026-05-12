#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>
using namespace std;
int main (){

 vector<double> precios = {15.75, 45.00, 89.99, 200.00, 120.00};


    if (precios.empty()) {
        cout << "La lista de precios está vacía." << endl;
        return 1;
    }
    for (size_t i = 0; i < precios.size(); i++) {
        precios[i] *= 0.90;   
    }

    cout << fixed << setprecision(2);
    cout << "Precios con 10% de descuento:" << endl;
    for (const double& p : precios) {
        cout << "  $" << p << endl;
    }

	
return 0;
}
