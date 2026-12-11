#include <iostream>
#include <string>
using namespace std;

class Funcionario {
private:
    string nome;
    double salario;

public:
    Funcionario(string nome, double salario) {
        this->nome = nome;
        this->salario = salario;
    }

    string getNome() { return nome; }
    double getSalario() { return salario; }
    void setNome(string nome) { this->nome = nome; }
    void setSalario(double salario) { this->salario = salario; }

    void exibirDados() {
        cout << "Funcionário: " << nome << " - Salário: R$ " << salario << endl;
    }
};

int main() {
    Funcionario f("Joao", 2500.50);
    f.exibirDados();
    return 0;
}
