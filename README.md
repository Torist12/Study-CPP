# Study-C++

Exercises and small projects for learning and practicing C++ through programming problems.

## Repository structure

- `aula-3/`: class exercises with related text files.
- `Exercise/`: individual exercises and larger projects. `Trabalho-2/` contains a school-cafeteria inventory and sales program.
- `N1/`: first assessment questions and solutions.
- `N2/`: second assessment exercises and theoretical notes.
- `N2B/N2-2/`: another set of second-assessment exercises and answers.

Most `.cpp` files are standalone exercises and have their own `main()` function. Compile and run one exercise at a time. The cafeteria project is an exception: its implementation is split across multiple source files.

## Requirements

- A C++ compiler such as `g++`.
- A terminal with a C++17-capable compiler for the cafeteria project.

Check that `g++` is available:

```sh
g++ --version
```

## Compile and run an individual exercise

From the repository root, choose a `.cpp` file and compile it. This example places the generated executable in `/tmp`, keeping build artifacts out of the repository:

```sh
g++ -std=c++17 -Wall -Wextra Exercise/hello.cpp -o /tmp/study-cpp-hello
/tmp/study-cpp-hello
```

Replace `Exercise/hello.cpp` with the path to another standalone exercise.

## Build the cafeteria project

The cafeteria program uses `main.cpp` as its entry point and combines it with the `Cantina` and `Produto` implementations. From the repository root, run:

```sh
g++ -std=c++17 -Wall -Wextra \
	Exercise/Trabalho-2/main.cpp \
	Exercise/Trabalho-2/cantina.cpp \
	Exercise/Trabalho-2/produto.cpp \
	-o /tmp/study-cpp-cantina
/tmp/study-cpp-cantina
```

The program starts with sample products and lets you register products, replenish stock, make sales, change prices, list products, and check the cash total.

## Português (Brasil)

Exercícios e pequenos projetos para aprender e praticar C++ por meio de problemas de programação.

### Estrutura do repositório

- `aula-3/`: exercícios da aula, com arquivos de texto relacionados.
- `Exercise/`: exercícios individuais e projetos maiores. `Trabalho-2/` contém um programa de estoque e vendas para uma cantina escolar.
- `N1/`: questões e soluções da primeira avaliação.
- `N2/`: exercícios da segunda avaliação e anotações teóricas.
- `N2B/N2-2/`: outro conjunto de exercícios e respostas da segunda avaliação.

A maioria dos arquivos `.cpp` é um exercício independente e tem sua própria função `main()`. Compile e execute um exercício por vez. O projeto da cantina é uma exceção: sua implementação está dividida entre vários arquivos-fonte.

### Requisitos

- Um compilador C++, como o `g++`.
- Para o projeto da cantina, um compilador compatível com C++17 e um terminal.

Verifique se o `g++` está disponível:

```sh
g++ --version
```

### Compilar e executar um exercício individual

Na raiz do repositório, escolha um arquivo `.cpp` e compile-o. Neste exemplo, o executável é criado em `/tmp`, sem deixar artefatos de compilação no repositório:

```sh
g++ -std=c++17 -Wall -Wextra Exercise/hello.cpp -o /tmp/study-cpp-hello
/tmp/study-cpp-hello
```

Substitua `Exercise/hello.cpp` pelo caminho de outro exercício independente.

### Compilar o projeto da cantina

O programa da cantina usa `main.cpp` como ponto de entrada e o combina com as implementações de `Cantina` e `Produto`. Na raiz do repositório, execute:

```sh
g++ -std=c++17 -Wall -Wextra \
	Exercise/Trabalho-2/main.cpp \
	Exercise/Trabalho-2/cantina.cpp \
	Exercise/Trabalho-2/produto.cpp \
	-o /tmp/study-cpp-cantina
/tmp/study-cpp-cantina
```

O programa inicia com alguns produtos de exemplo e permite cadastrar produtos, repor o estoque, realizar vendas, alterar preços, listar produtos e consultar o total do caixa.
