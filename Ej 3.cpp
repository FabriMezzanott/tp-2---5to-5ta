#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int main(){
	
	vector<int> vec1{1, 3, 5, 7}; 
	vector<int> vec2{2, 4, 6, 8}; 
	vector<int> fusion;
	int i=0;
	int j=0;
	while (i<vec1.size() && j<vec2.size()) {
        if (vec1[i] < vec2[j]) {
            fusion.push_back(vec1[i]);
            i++;
        } else {
            fusion.push_back(vec2[j]);
            j++;
        }
    }
    while(i<vec1.size()) {
        fusion.push_back(vec1[i]);
        i++;
    }	
    while (j < vec2.size()) {
        fusion.push_back(vec2[j]);
        j++;
    }
    
    cout << "Vector fusionado: ";
    for (int x : fusion) {
        cout << x << " ";
    }
    cout << endl;
    
    
    
    return 0;
}
