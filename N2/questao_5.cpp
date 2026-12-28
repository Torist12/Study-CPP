#include <iostream>
#include <vector>
using namespace std;

int main() {
  vector<int> numeros;

  numeros.push_back(10);
  numeros.push_back(20);
  numeros.push_back(30);

  numeros.erase(numeros.begin() + 1);

  cout << "Tamanho: " << numeros.size() << endl;
  return 0;
}
