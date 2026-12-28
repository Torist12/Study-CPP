#include "produto.h"
#include <iostream>
#include <iomanip>

Produto::Produto(int codigo, const std::string& nome, double preco)
    : codigo(codigo), nome(nome), preco(preco > 0 ? preco : 1.00), quantidade(0) {
}

int Produto::getCodigo() const {
    return codigo;
}

std::string Produto::getNome() const {
    return nome;
}

double Produto::getPreco() const {
    return preco;
}

int Produto::getQuantidade() const {
    return quantidade;
}

bool Produto::setPreco(double novoPreco) {
    if (novoPreco <= 0) {
        return false;
    }
    preco = novoPreco;
    return true;
}

bool Produto::adicionarEstoque(int qtd) {
    if (qtd <= 0) {
        return false;
    }
    quantidade += qtd;
    return true;
}

bool Produto::removerEstoque(int qtd) {
    if (qtd <= 0 || qtd > quantidade) {
        return false;
    }
    quantidade -= qtd;
    return true;
}

void Produto::exibir() const {
    std::cout << "[" << codigo << "] " << nome
              << " | R$ " << std::fixed << std::setprecision(2) << preco
              << " | " << quantidade << " un." << std::endl;
}
