#ifndef MOCHILA_H
#define MOCHILA_H

#include <vector>

struct Item {
    int peso;
    int valor;
};

std::vector<Item> gerarItens(
    int n,
    int pesoMax,
    int valorMax
);

int guloso(
    std::vector<Item> itens,
    int Q
);

int forcaBruta(
    std::vector<Item>& itens,
    int i,
    int capacidade
);

int progDinamica(
    std::vector<Item>& itens,
    int Q
);

#endif