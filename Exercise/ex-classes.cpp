//Faça um codigo em c++ que utilize duas classes (Carro e Moto). Crie 5 objetos usando duas classes disponiveis, seja criativo.
//Coloque construtor
#include <iostream>
using namespace std;

class Carro{
    public:
        int vel;
        int velmax;
        };

class Moto{
    public:
        int vel;
        int velmax;
        };

int main(){
    Carro c1;
    Moto m1;
    c1.vel = 100;
    m1.vel = 150;
    cout << "A velocidade maxima do carro e: " << c1.velmax << endl;
    cout << "A velocidade maxima da moto e: " << m1.velmax << endl;
    return 0;
}
