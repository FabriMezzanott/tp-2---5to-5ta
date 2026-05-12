#include <iostream>
#include <vector>
#include <algorithm>   // sort, set_intersection
using namespace std;

int main() {
    vector<int> vec1 = {7, 4, 2, 1};
    vector<int> vec2 = {4, 5, 9, 1};
    vector<int> interseccion;

    sort(vec1.begin(), vec1.end());
    sort(vec2.begin(), vec2.end());

    set_intersection(
        vec1.begin(), vec1.end(),
        vec2.begin(), vec2.end(),
        back_inserter(interseccion)
    );
    cout << "Interseccion: ";
    for(int x : interseccion)
        cout << x << " ";
    cout<<endl;

    return 0;
}
