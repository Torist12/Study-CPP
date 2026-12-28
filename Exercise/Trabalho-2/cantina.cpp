#include "cantina.h"
#include <iostream>

Cantina::Cantina() : caixa(0.0) {}

int Cantina::buscarIndice(int codigo) const {
  for (std::size_t i = 0; i < produtos.size(); i++) {
    if (produtos[i].getCodigo() == codigo) {
      return static_cast<int>(i);
    }
  }
  return -1;
}

bool Cantina::cadastrarProduto(int codigo, const std::string &nome,
                               double preco) {
  if (codigo <= 0 || nome.empty() || preco <= 0) {
    return false;
  }
  if (buscarIndice(codigo) != -1) {
    return false;
  }
  produtos.push_back(Produto(codigo, nome, preco));
  return true;
}

bool Cantina::repor(int codigo, int quantidade) {
  int i = buscarIndice(codigo);
  if (i == -1) {
    return false;
  }
  return produtos[i].adicionarEstoque(quantidade);
}

bool Cantina::vender(int codigo, int quantidade) {
  int i = buscarIndice(codigo);
  if (i == -1) {
    return false;
  }
  double valor = produtos[i].getPreco() * quantidade;
  if (!produtos[i].removerEstoque(quantidade)) {
    return false;
  }
  caixa += valor;
  return true;
}

bool Cantina::alterarPreco(int codigo, double novoPreco) {
  int i = buscarIndice(codigo);
  if (i == -1) {
    return false;
  }
  return produtos[i].setPreco(novoPreco);
}

void Cantina::listarProdutos() const {
  if (produtos.empty()) {
    std::cout << "Nenhum produto cadastrado." << std::endl;
    return;
  }
  for (std::size_t i = 0; i < produtos.size(); i++) {
    produtos[i].exibir();
  }
}

double Cantina::getCaixa() const { return caixa; }
