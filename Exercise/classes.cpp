#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

class Carro {
private:
    string apelido;
    string modelo;
    int portas;
    bool temTurbo;
    int velocidade;   // km/h
    int combustivel;  // 0 a 100 (%)

public:
    Carro(string apelido, string modelo, int portas, bool temTurbo)
        : apelido(apelido), modelo(modelo), portas(portas),
          temTurbo(temTurbo), velocidade(0), combustivel(100) {}

    void acelerar(int kmh) {
        if (combustivel < 10) {
            cout << "  [" << apelido << "] Sem combustivel! Empurrando o carro...\n";
            return;
        }
        velocidade += kmh;
        combustivel -= kmh / 4;
        cout << "  [" << apelido << "] Vrum! Acelerou +" << kmh << " km/h\n";
    }

    void ativarTurbo() {
        if (!temTurbo) {
            cout << "  [" << apelido << "] Nao tem turbo... so fe e oracao.\n";
            return;
        }
        velocidade += 40;
        combustivel -= 10;
        cout << "  [" << apelido << "] TURBO ATIVADO! PSSSHHH! +40 km/h\n";
    }

    void frear() {
        velocidade = 0;
        cout << "  [" << apelido << "] Freou ate parar.\n";
    }

    int getVelocidade() const { return velocidade; }
    string getApelido() const { return apelido; }

    void exibir() const {
        cout << "  CARRO | " << left << setw(20) << apelido
             << setw(18) << modelo
             << portas << " portas | "
             << setw(3) << velocidade << " km/h | "
             << "comb: " << combustivel << "%"
             << (temTurbo ? " | turbo" : "") << "\n";
    }
};


class Moto {
private:
    string apelido;
    string modelo;
    int cilindradas;
    int velocidade;   // km/h
    int combustivel;  // 0 a 100 (%)
    int grau;         // empinadas realizadas

public:
    Moto(string apelido, string modelo, int cilindradas)
        : apelido(apelido), modelo(modelo), cilindradas(cilindradas),
          velocidade(0), combustivel(100), grau(0) {}

    void acelerar(int kmh) {
        if (combustivel < 5) {
            cout << "  [" << apelido << "] Tanque vazio! Fim da estrada.\n";
            return;
        }
        velocidade += kmh;
        combustivel -= kmh / 6;
        cout << "  [" << apelido << "] Brrrrum! Acelerou +" << kmh << " km/h\n";
    }

    void empinar() {
        if (velocidade < 20) {
            cout << "  [" << apelido << "] Muito devagar pra empinar!\n";
        } else if (velocidade > 90) {
            cout << "  [" << apelido << "] Rapido demais, empinar agora e pedir pro hospital.\n";
        } else {
            grau++;
            cout << "  [" << apelido << "] EMPINOU no grau! (total: " << grau << ")\n";
        }
    }

    void frear() {
        velocidade = 0;
        cout << "  [" << apelido << "] Freou ate parar.\n";
    }

    int getVelocidade() const { return velocidade; }
    string getApelido() const { return apelido; }

    void exibir() const {
        cout << "  MOTO  | " << left << setw(20) << apelido
             << setw(18) << modelo
             << setw(4) << cilindradas << "cc    | "
             << setw(3) << velocidade << " km/h | "
             << "comb: " << combustivel << "%"
             << " | graus: " << grau << "\n";
    }
};


int main() {
    cout << "=====================================\n";
    cout << "   GRANDE CORRIDA DE MACAE - 5 PILOTOS\n";
    cout << "=====================================\n\n";

    // 3 carros
    Carro c1("Capivara da Chuva", "Hatch 1.0", 4, true);
    Carro c2("Fuscão preto", "Fusca 1945", 2, false);
    Carro c3("Renegade Apple", "SUV", 4, true);

    // 2 motos
    Moto m1("Filipe Moto", "Sport 600", 600);
    Moto m2("Johnny Boy", "Street 160", 160);

    cout << ">>> LARGADA!\n";
    c1.acelerar(50);
    c1.ativarTurbo();

    c2.acelerar(35);
    c2.ativarTurbo();   // Fusca nao tem turbo

    c3.acelerar(60);
    c3.ativarTurbo();

    m1.acelerar(70);
    m1.empinar();
    m1.acelerar(40);

    m2.acelerar(45);
    m2.empinar();

    cout << "\n>>> PLACAR NA LINHA DE CHEGADA:\n";
    c1.exibir();
    c2.exibir();
    c3.exibir();
    m1.exibir();
    m2.exibir();

    // Descobrir o vencedor (maior velocidade)
    string vencedor = c1.getApelido();
    int maior = c1.getVelocidade();

    if (c2.getVelocidade() > maior) { maior = c2.getVelocidade(); vencedor = c2.getApelido(); }
    if (c3.getVelocidade() > maior) { maior = c3.getVelocidade(); vencedor = c3.getApelido(); }
    if (m1.getVelocidade() > maior) { maior = m1.getVelocidade(); vencedor = m1.getApelido(); }
    if (m2.getVelocidade() > maior) { maior = m2.getVelocidade(); vencedor = m2.getApelido(); }

    cout << "\n*** VENCEDOR: " << vencedor << " com " << maior << " km/h! ***\n\n";

    cout << ">>> Todo mundo freando...\n";
    c1.frear(); c2.frear(); c3.frear(); m1.frear(); m2.frear();

    return 0;
}
