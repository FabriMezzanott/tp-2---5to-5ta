#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
	
	vector <int> fafi = {1, 2, 3, 4, 5, 6, 7, 8};
	for(int i=0; i<8; i++){
	cout<<fafi[i];	
	}
	cout<<"Vector invertido: "<<endl;
	reverse(fafi.begin(), fafi.end());
	
	for(int j=0; j<8; j++){
	cout<<fafi[j];	
	}
	
	
	return 0;
}
