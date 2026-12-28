#ifndef CANTINA_H
#define CANTINA_H

#include "produto.h"
#include <string>
#include <vector>

class Cantina {
private:
  std::vector<Produto> produtos;
  double caixa;

  int buscarIndice(int codigo) const;

public:
  Cantina();

  bool cadastrarProduto(int codigo, const std::string &nome, double preco);
  bool repor(int codigo, int quantidade);
  bool vender(int codigo, int quantidade);
  bool alterarPreco(int codigo, double novoPreco);
  void listarProdutos() const;
  double getCaixa() const;
};

#endif
