#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int main () {
vector<int> numeros; //feral 
vector<int> rep; //joseo
int actual;

cout<<"Digite numeros (0 para terminar):"<<endl;

while(true) {
    cin >> actual;
    if (actual == 0){
    	break;
	} 
        int veces = 0;
        for(int i = 0; i<numeros.size(); i++) {
            if(numeros[i] == actual) {
                veces++;
            }
        }

        if(veces >= 1) {
            int enRep = 0;
            for(int i = 0; i < rep.size(); i++) {
                if(rep[i] == actual) {
                    enRep++;
                }
            }

            if(enRep == 0) {
                rep.push_back(actual);
            }
}
        
        numeros.push_back(actual);
    }
cout<<"Lista Completa"<<endl;
for(int x : numeros) {
 cout<<x<<endl;
 }

cout<<"\nValores Duplicados"<<endl;
    if(rep.empty()) {
        cout <<"No hay duplicados";
    } else {
        for(int x : rep) { 
	cout << x << " "; 
	}
}
		
return 0;
}	
