#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> numeros;

    numeros.push_back(10);
    numeros.push_back(20);
    numeros.push_back(30);

    numeros.erase(remove(numeros.begin(), numeros.end(), 20), numeros.end());

    cout << "Tamanho: " << numeros.size() << endl;
    return 0;
}
