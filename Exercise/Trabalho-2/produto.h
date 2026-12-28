#ifndef PRODUTO_H
#define PRODUTO_H

#include <string>

class Produto {
private:
  int codigo;
  std::string nome;
  double preco;
  int quantidade;

public:
  Produto(int codigo, const std::string &nome, double preco);

  int getCodigo() const;
  std::string getNome() const;
  double getPreco() const;
  int getQuantidade() const;

  bool setPreco(double novoPreco);
  bool adicionarEstoque(int qtd);
  bool removerEstoque(int qtd);

  void exibir() const;
};

#endif
